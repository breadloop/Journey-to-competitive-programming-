# conditional statements i problem (omegaup) an uninteresting serie

-**Difficulty:** Beginner
-**Tecnic:** if/else
-**link:** https://omegaup.com/course/introduccion_a_cpp/assignment/declaraciones_condicionales#problems/Una-serie-poco-interesante

## Problem
calculate the values that are P positions before N and then P positions after N with the numbers given as N and P, on the serie:
                    ...1,2,3,1,2,3,1,2,3,1,2,3...

## idea for the solution
Calculate P position from an N number

## Try and failures
-**first try:** I made an analisys on the serie and notices that every number that is applied a %3 operation it gives you 1 or 2, and this two numbers where the key for the N, furthermore when the %3 operation gives you 0 is like stay in the same number.

-*When N = 1*
    -backwards-
    mod = 1, exit -> 3
    mod = 2, exit -> 2

    -forward-
    mod = 1, exit -> 2
    mod = 2, exit -> 3

*When N = 2*
    -backwards-
    mod = 1, exit -> 1
    mod = 2, exit -> 3

    -forward-
    mod = 1, exit -> 3
    mod = 2, exit -> 1

*When N = 3*
    -backwards-
    mod = 1, exit -> 2
    mod = 2, exit -> 1

    -forward-
    mod = 1, exit -> 1
    mod = 2, exit -> 2


## Lesson
Sometimes its just have patient and observe.