// FUN_00632a60 at 00632a60

void __fastcall FUN_00632a60(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  LONG LVar6;
  undefined4 *puVar7;
  int local_4;
  
  *(undefined ***)(param_1 + -700) = CJETTrail_OS::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2b8) + 4) + -0x2b8 + param_1) =
       CJETTrail_OS::vftable;
  iVar3 = *(int *)(*(int *)(param_1 + -0x2b8) + 4);
  *(int *)(iVar3 + -700 + param_1) = iVar3 + -0x2b8;
  local_4 = 5;
  puVar7 = (undefined4 *)(param_1 + -0x44);
  do {
    iVar3 = puVar7[-2];
    puVar7 = puVar7 + -2;
    if (iVar3 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
      puVar1 = (uint *)(piVar2 + 1);
      uVar5 = InterlockedDecrement((LONG *)puVar1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar5 = *puVar1;
          pcVar4 = *(code **)(*piVar2 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar4)(~(uVar5 >> 0x1f) & 1);
        }
      }
      *puVar7 = 0;
    }
    local_4 = local_4 + -1;
  } while (-1 < local_4);
  puVar7 = (undefined4 *)(param_1 + -0x78);
  local_4 = 5;
  do {
    iVar3 = puVar7[-1];
    puVar7 = puVar7 + -1;
    if (iVar3 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      puVar1 = (uint *)(piVar2 + 1);
      uVar5 = InterlockedDecrement((LONG *)puVar1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar5 = *puVar1;
          pcVar4 = *(code **)(*piVar2 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar4)(~(uVar5 >> 0x1f) & 1);
        }
      }
      *puVar7 = 0;
    }
    local_4 = local_4 + -1;
  } while (-1 < local_4);
  *(undefined ***)(param_1 + -700) = CJETTrail::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2b8) + 4) + -0x2b8 + param_1) = CJETTrail::vftable
  ;
  iVar3 = *(int *)(*(int *)(param_1 + -0x2b8) + 4);
  *(int *)(iVar3 + -700 + param_1) = iVar3 + -0x228;
  FUN_0062adb0();
  return;
}

