// FUN_008b53c2 at 008b53c2

undefined4 __thiscall FUN_008b53c2(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_8;
  
  *param_3 = 1;
  local_8 = 0;
  if (*param_2 == 0) {
    FUN_009c6b30();
    iVar1 = FUN_009ccf88(&local_8);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_008b5104(0);
    if (-1 < local_8) {
      return 0;
    }
    uVar3 = 1;
    uVar2 = 0xffffffff;
  }
  else {
    if (*param_2 != 1) {
      return 0;
    }
    FUN_009c6b30();
    iVar1 = FUN_009ccf88(&local_8);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_008b5104(1);
    if (-1 < local_8) {
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10) = 1;
      return 0;
    }
    uVar3 = 0;
    uVar2 = 0x105;
  }
  FUN_008b4f48(local_8,uVar2,uVar3);
  return 0;
}

