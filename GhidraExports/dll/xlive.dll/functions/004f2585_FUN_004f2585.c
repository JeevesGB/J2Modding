// FUN_004f2585 at 004f2585

undefined4 __thiscall FUN_004f2585(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0x8004bb14;
  }
  else {
    uVar2 = *(int *)(param_1 + 4) + param_2;
    if (*(uint *)(param_1 + 0xc) < uVar2) {
      uVar1 = 0x80070057;
    }
    else {
      *(uint *)(param_1 + 8) = uVar2;
      uVar1 = 0;
    }
  }
  return uVar1;
}

