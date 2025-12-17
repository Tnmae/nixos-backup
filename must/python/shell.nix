{ pkgs ? import <nixpkgs> {}} : 

pkgs.mkShell {
  packages = [
    (pkgs.python312.withPackages(pyPkgs: with pyPkgs; [
      numpy
      pandas
      requests
      pip
      pipx
      virtualenv
      opencv4
      matplotlib
      seaborn
      scikit-learn
      bandit
      semgrep
      black
    ]))
  ];

  env.LD_LIBRARY_PATH = pkgs.lib.makeLibraryPath [
    pkgs.libz
    pkgs.stdenv.cc.cc.lib
  ];
}
