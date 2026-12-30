// FUN_00523a17 at 00523a17

int __thiscall FUN_00523a17(void *this,int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)FUN_005238ec(this,param_1);
  if (puVar1 == (uint *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      puVar1 = puVar1 + 1;
      if (param_2 < *puVar1) {
        return iVar2 + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 10);
    iVar2 = 9;
  }
  return iVar2;
}

