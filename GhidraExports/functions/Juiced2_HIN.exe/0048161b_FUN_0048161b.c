// FUN_0048161b at 0048161b

void FUN_0048161b(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [4];
  undefined4 local_c;
  
  piVar4 = (int *)(param_1 + 0x1c);
  puVar1 = (undefined4 *)FUN_00682cc0(*(int *)(*piVar4 + 0x55c),"accessory");
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = __stricmp(*(char **)(puVar1[1] + 0x38),"harness");
    if (iVar2 == 0) {
      *puVar1 = 0;
    }
  }
  iVar2 = *(int *)(*piVar4 + 0x55c);
  puVar1 = (undefined4 *)FUN_00682cc0(iVar2,"bottom");
  puVar3 = (undefined4 *)FUN_00682cc0(iVar2,"feet");
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 1;
  }
  FUN_0040d840();
  FUN_0042b2a0();
  FUN_0042a282((int)local_10);
  iVar6 = 0;
  uVar5 = 0;
  iVar2 = FUN_0040d840();
  FUN_005b6640(local_14,iVar2,uVar5,iVar6);
  FUN_0042a282((int)local_10);
  local_c = 0;
  *(undefined4 *)(*piVar4 + 0x83c) = *(undefined4 *)(*piVar4 + 0x838);
  FUN_004181f5();
  FUN_0042a282((int)local_10);
  FUN_0042a282((int)local_18);
  FUN_00401333(4,6,FUN_0042a200);
  FUN_0042a200((int *)(param_1 + 0x3c));
  FUN_00499328();
  return;
}

