// FUN_005a4e90 at 005a4e90

void FUN_005a4e90(undefined4 param_1,void *param_2,int param_3)

{
  int in_EAX;
  int *piVar1;
  void *pvVar2;
  size_t _Size;
  
  piVar1 = FUN_005a4ba0(param_3);
  _Size = in_EAX * param_3;
  if (_Size != 0) {
    if (0xfffff < piVar1[5] + _Size) {
      FUN_005a4d10(piVar1);
    }
    if (piVar1[4] == 0) {
      pvVar2 = _malloc(0x100000);
      piVar1[4] = (int)pvVar2;
      piVar1[5] = 0;
    }
    _memcpy((void *)(piVar1[4] + piVar1[5]),param_2,_Size);
    piVar1[5] = piVar1[5] + _Size;
    FUN_005a6890();
  }
  return;
}

