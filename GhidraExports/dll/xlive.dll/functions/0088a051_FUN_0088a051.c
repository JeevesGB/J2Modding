// FUN_0088a051 at 0088a051

undefined4 __thiscall FUN_0088a051(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  if (((((*(byte *)(param_2 + 2) & 1) == 0) && (*param_2 == 0x2e)) &&
      (local_c = param_1, local_8 = param_1,
      iVar1 = FUN_0089d72b(*(undefined4 *)(*(int *)(param_1 + 0x28) + 4)), iVar1 != 0)) &&
     (iVar1 = FUN_00889e93(*(undefined4 *)(*(int *)(param_1 + 0x28) + 4)), iVar1 != -1)) {
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x38);
    local_c = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x36);
    local_8 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x17);
    uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x37);
    uVar2 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar3,2,&local_c,1,0,2);
    *(undefined4 *)(param_1 + 0x10c4) = 1;
    *param_3 = 1;
    return uVar2;
  }
  return 0;
}

