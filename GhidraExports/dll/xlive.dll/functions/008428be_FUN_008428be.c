// FUN_008428be at 008428be

uint __thiscall FUN_008428be(int param_1,u_long param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  
  iVar1 = param_2;
  if (*(uint *)(param_2 + 0x14) != param_4) {
    return 0x80500004;
  }
  if (0x80000 < param_4) {
    return 0x8050000c;
  }
  param_2 = htonl(param_4);
  uVar2 = (**(code **)(**(int **)(param_1 + 0x4188) + 8))(&param_2,4,0);
  if (-1 < (int)uVar2) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x4188) + 8))
                      (unaff_ESI,*(undefined4 *)(iVar1 + 0x14),0);
    uVar2 = uVar2 & (-1 < (int)uVar2) - 1;
  }
  return uVar2;
}

