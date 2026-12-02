/* ============================================================
   quiz.js — reusable multiple-choice widget with immediate feedback.
   Markup contract:

   <div class="quiz" data-answer="b">
     <p class="q">Question text</p>
     <div class="opts">
       <button class="opt" data-key="a">Option one</button>
       <button class="opt" data-key="b">Option two</button>
       ...
     </div>
     <p class="fb" data-right="Shown when correct" data-wrong="Shown when wrong"></p>
   </div>

   Correct answers are revealed only after the user commits, so the
   click itself is the retrieval attempt.
   ============================================================ */

document.addEventListener('DOMContentLoaded', function () {
  document.querySelectorAll('.quiz').forEach(function (quiz) {
    var answer = quiz.dataset.answer;
    var fb = quiz.querySelector('.fb');
    var buttons = quiz.querySelectorAll('button.opt');

    buttons.forEach(function (btn) {
      btn.addEventListener('click', function () {
        var picked = btn.dataset.key;
        var correct = picked === answer;

        buttons.forEach(function (b) {
          b.disabled = true;
          if (b.dataset.key === answer) b.classList.add('right');
          else if (b === btn) b.classList.add('wrong');
        });

        if (fb) {
          fb.textContent = correct
            ? (fb.dataset.right || 'Correct.')
            : (fb.dataset.wrong || 'Not quite. The correct answer is highlighted.');
          fb.classList.add('show');
        }

        quiz.dataset.state = correct ? 'correct' : 'wrong';
      });
    });
  });

  // Keyboard: 1-4 selects an option inside a focused quiz.
  document.querySelectorAll('.quiz').forEach(function (quiz) {
    quiz.addEventListener('keydown', function (e) {
      var n = parseInt(e.key, 10);
      if (n >= 1 && n <= 4) {
        var b = quiz.querySelectorAll('button.opt')[n - 1];
        if (b && !b.disabled) b.click();
      }
    });
  });
});
