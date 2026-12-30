// FUN_00760dbf at 00760dbf

undefined1 __thiscall FUN_00760dbf(int param_1,int param_2,int param_3,char *param_4)

{
  int *piVar1;
  size_t sVar2;
  int *_Memory;
  int iVar3;
  undefined1 local_5;
  
  local_5 = 0;
  sVar2 = _strlen(param_4);
  _Memory = operator_new(sVar2 + 0x14);
  if (_Memory != (int *)0x0) {
    if (param_2 == 0x30) {
      *_Memory = 0;
    }
    else {
      piVar1 = (int *)(param_1 + 0x10010);
      *_Memory = *piVar1;
      *piVar1 = *piVar1 + 1;
    }
    iVar3 = (*DAT_00cc753a)();
    _Memory[1] = iVar3;
    _Memory[3] = param_3;
    _Memory[2] = param_2;
    FUN_005d8620(_Memory + 4,param_4);
    local_5 = FUN_007f823d(_Memory,sVar2 + 0x14);
    _free(_Memory);
  }
  return local_5;
}

