// FUN_005a4660 at 005a4660

int __fastcall FUN_005a4660(int param_1)

{
  uint *puVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  LONG LVar6;
  int *piVar7;
  int *piVar8;
  int local_8;
  
  local_8 = *(int *)(param_1 + -4) + -1;
  if (-1 < local_8) {
    piVar7 = (int *)(*(int *)(param_1 + -4) * 100 + param_1 + 0x58);
    do {
      piVar2 = (int *)piVar7[-0x18];
      piVar8 = piVar7 + -0x19;
      if (piVar2 != (int *)0x0) {
        puVar1 = (uint *)(piVar2 + 1);
        uVar5 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
            uVar5 = *puVar1;
            pcVar3 = *(code **)(*piVar2 + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar3)(~(uVar5 >> 0x1f) & 1);
          }
        }
        piVar7[-0x18] = 0;
      }
      iVar4 = *piVar8;
      if (iVar4 != 0) {
        piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
        puVar1 = (uint *)(piVar7 + 1);
        uVar5 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar7 + 0xc))();
          }
          LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
            uVar5 = *puVar1;
            pcVar3 = *(code **)(*piVar7 + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar3)(~(uVar5 >> 0x1f) & 1);
          }
        }
        *piVar8 = 0;
      }
      local_8 = local_8 + -1;
      piVar7 = piVar8;
    } while (-1 < local_8);
  }
  FUN_0056e3b0(param_1 + -4);
  return param_1 + -4;
}

