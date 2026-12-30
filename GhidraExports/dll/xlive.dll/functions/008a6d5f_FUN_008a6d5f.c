// FUN_008a6d5f at 008a6d5f

void __thiscall FUN_008a6d5f(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  if (param_2 < 0) {
    uVar1 = FUN_008a362d(0x102);
    uVar2 = FUN_008a362d(0x100);
    local_c = FUN_008a362d(0x101);
    local_8 = FUN_008a362d(0xff);
    *(undefined4 *)(param_1 + 8) = 1;
    iVar3 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar1,uVar2,2,&local_c,0,0,3);
    if (-1 < iVar3) {
      return;
    }
  }
  else {
    **(undefined4 **)(param_1 + 0x5c) = 1;
  }
  FUN_0087e109(0xfd);
  return;
}

