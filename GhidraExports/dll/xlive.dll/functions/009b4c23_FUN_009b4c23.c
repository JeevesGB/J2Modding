// FUN_009b4c23 at 009b4c23

/* WARNING: Removing unreachable block (ram,0x009b4c7f) */

undefined4 __thiscall FUN_009b4c23(int param_1,int param_2)

{
  int iVar1;
  
  if ((((*(int *)(param_1 + 0x14) == 0) && ((*(byte *)(param_1 + 0x364) & 1) != 0)) &&
      (iVar1 = FUN_009b2b68(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c)),
      iVar1 != 0)) && (iVar1 = FUN_009b2aec(), iVar1 == *(int *)(param_1 + 0x160))) {
    FUN_009b3e88(0x807a1008);
  }
  return 0;
}

