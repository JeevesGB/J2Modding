// FUN_00765ecb at 00765ecb

void FUN_00765ecb(size_t *param_1)

{
  if ((param_1 != (size_t *)0x0) && (param_1[2] == 0)) {
    _qsort((void *)param_1[1],*param_1,4,(_PtFuncCompare *)param_1[4]);
    param_1[2] = 1;
  }
  return;
}

