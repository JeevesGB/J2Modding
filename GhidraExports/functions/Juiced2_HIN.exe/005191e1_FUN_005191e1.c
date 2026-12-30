// FUN_005191e1 at 005191e1

void __fastcall FUN_005191e1(int *param_1)

{
  uint *puVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *extraout_ECX;
  void *pvVar5;
  int iVar6;
  int local_8;
  
  param_1[2] = 1;
  *param_1 = in_EAX;
  iVar2 = FUN_004f1feb(in_EAX);
  pvVar5 = DAT_007992a4;
  local_8 = 0;
  param_1[1] = *(int *)(*(int *)(iVar2 + 0x10) + 0x10);
  if (0 < *(int *)((int)pvVar5 + 4)) {
    do {
      iVar2 = *(int *)(*(int *)((int)pvVar5 + local_8 * 0x80 + 0x18) + 8) * 0x78 + 4 + DAT_007992b8;
      if ((iVar2 != *param_1) &&
         (iVar3 = FUN_004f6235(pvVar5,0), iVar6 = (int)pvVar5 + local_8 * 0x80 + 8,
         pvVar5 = extraout_ECX, iVar6 != iVar3)) {
        FUN_0043363f(iVar2,0.0);
        FUN_004f631e(local_8);
        local_8 = -1;
        pvVar5 = DAT_007992a4;
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)((int)pvVar5 + 4));
  }
  iVar2 = param_1[3];
  if (iVar2 != -1) {
    piVar4 = (int *)FUN_005169e2();
    puVar1 = (uint *)(*(int *)(*piVar4 + iVar2 * 4) + 0xdc);
    *puVar1 = *puVar1 | 1;
  }
  FUN_00409b54();
  if (local_8 != 0) {
    FUN_005239db(local_8,(undefined4 *)0x8,1);
  }
  pvVar5 = DAT_007992a4;
  *(undefined4 *)((int)DAT_007992a4 + 0x28) = 0;
  *(undefined4 *)((int)pvVar5 + 0xa8) = 1;
  FUN_00499328();
  return;
}

