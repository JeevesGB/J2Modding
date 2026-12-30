// FUN_005b4d20 at 005b4d20

void __fastcall FUN_005b4d20(void *param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  LONG LVar7;
  int iVar8;
  undefined1 local_10 [4];
  int local_c;
  
  uVar5 = *(int *)((int)param_1 + 0x1c) - *(int *)((int)param_1 + 0x18);
  do {
    if ((uVar5 & 0xfffffff8) == 0) {
      return;
    }
    iVar3 = *(int *)(*(int *)((int)param_1 + 0x18) + -4 +
                    (*(int *)((int)param_1 + 0x1c) - *(int *)((int)param_1 + 0x18) >> 3) * 8);
    if (iVar3 == 0) {
LAB_005b4d8e:
      iVar8 = 0;
    }
    else {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3),0x4000);
      iVar6 = FUN_0056f040(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      iVar8 = iVar3;
      if (iVar6 == 0) goto LAB_005b4d8e;
    }
    local_c = iVar8;
    FUN_005b5c10(param_1,(int)local_10);
    if (iVar8 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
      puVar1 = (uint *)(piVar2 + 1);
      uVar5 = InterlockedDecrement((LONG *)puVar1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        LVar7 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
          uVar5 = *puVar1;
          pcVar4 = *(code **)(*piVar2 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar4)(~(uVar5 >> 0x1f) & 1);
        }
      }
      local_c = 0;
    }
    if (iVar3 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      puVar1 = (uint *)(piVar2 + 1);
      LVar7 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
        uVar5 = *puVar1;
        pcVar4 = *(code **)(*piVar2 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar4)(~(uVar5 >> 0x1f) & 1);
      }
    }
    uVar5 = *(int *)((int)param_1 + 0x1c) - *(int *)((int)param_1 + 0x18);
  } while( true );
}

