// FUN_009c075a at 009c075a

undefined4 __thiscall FUN_009c075a(int param_1,int param_2)

{
  code *_PtFuncCompare;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  *(int *)(param_1 + 0x14) = param_2;
  _PtFuncCompare = FUN_009c064c;
  if (param_2 != 1) {
    _PtFuncCompare = FUN_009c06ac;
  }
  qsort(*(void **)(param_1 + 0x18),*(size_t *)(param_1 + 0x1c),4,_PtFuncCompare);
  return *(undefined4 *)(param_1 + 0x14);
}

