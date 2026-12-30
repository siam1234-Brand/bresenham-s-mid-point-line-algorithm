<div align="center">

# Line Drawing with the Midpoint Algorithm

Choosing the pixels of a line with whole numbers only

<img alt="C++" src="https://img.shields.io/badge/C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white">

</div>

The program reads two end points and prints every pixel on the line between them. It handles lines that go from left to right with a slope between 0 and 1.

```
d = 2dy - dx
if d < 0:   d += 2dy               next pixel to the right
else:       d += 2(dy - dx)        next pixel to the right and up
```

## Run it

```bash
g++ main.cpp -o line
./line
```

See also the [circle version](https://github.com/siam1234-Brand/Bresenham-s-circle-algorithm_COMPUTER-GRAPHICS).

---

<div align="center">

<a href="https://github.com/siam1234-Brand">Md. Mahabubur Rahaman Siam</a> | <a href="https://www.linkedin.com/in/md-mahabubur-rahaman-siam-47a283380">LinkedIn</a>

</div>
