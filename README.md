# pricing-risk-lab

### Installation (ubuntu 26.04)
```
sudo apt install g++ clang catch2
```
### Arborescence du projet

```
pricing-risk/
  CMakeLists.txt        # une seule bibliothèque
  include/              # en-têtes : curve.hpp, ...
  src/                  # implémentations
  tests/                # tests Catch2
```

### Compilation

```bash
cmake -S . -B build-gcc   -DCMAKE_CXX_COMPILER=g++
cmake -S . -B build-clang -DCMAKE_CXX_COMPILER=clang++
```

```bash
cmake --build build-gcc --verbose (--clean-first)
cmake --build build-clang --verbose (--clean-first)
```



