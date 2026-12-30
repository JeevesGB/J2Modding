// FUN_00557cbe at 00557cbe

uint __thiscall FUN_00557cbe(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = FUN_00557262(param_2);
    if (iVar2 < 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x8000000a;
    }
  }
  else {
    uVar1 = -(uint)(*(int *)(param_1 + 0x10) != 0) & 0x8000000a;
  }
  return uVar1;
}

