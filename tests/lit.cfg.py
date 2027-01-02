import os
import sys
import shutil
import lit.formats

config.name = "Quark"
config.test_format = lit.formats.ShTest()
config.suffixes = [".c"]

config.test_source_root = os.path.dirname(__file__)
config.test_exec_root = os.path.join(config.test_source_root, "Output")
expect = os.path.join(config.test_source_root, "expect.py")

quark = os.path.abspath(os.path.join(config.test_source_root, "..", "quark"))
gcc = shutil.which("gcc")
gxx = shutil.which("g++")

config.substitutions.append(("%quark", quark))
config.substitutions.append(("%gcc", gcc))
config.substitutions.append(("%gxx", gxx))
config.substitutions.append(("%expect", f'"{sys.executable}" "{expect}"'))

opt_level = lit_config.params.get("opt", "false")
opt_string = "" if opt_level == "false" else "--optimize"
    
config.substitutions.append(
    ("%{opt_flags}", opt_string)
)
