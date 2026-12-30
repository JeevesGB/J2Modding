// FUN_005feb40 at 005feb40

int * FUN_005feb40(int *param_1)

{
  uint *puVar1;
  code *pcVar2;
  int *piVar3;
  LONG LVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int local_8 [2];
  
  piVar3 = param_1;
  param_1[1] = 0x4001;
  *param_1 = (int)jet::public_interface::IWorldViewRenderer::vftable;
  FUN_005fe960(param_1 + 2);
  piVar7 = piVar3 + 0x125;
  param_1 = (int *)0x1ff;
  piVar8 = piVar3 + 0x150;
  do {
    piVar8[-0x2a] = 0;
    piVar8[-0x28] = 0;
    piVar8[-0x1c] = 0x3f800000;
    piVar8[-0x21] = 0x3f800000;
    piVar8[-0x26] = 0x3f800000;
    piVar8[-0x1e] = 0;
    piVar8[-0x22] = 0;
    piVar8[-0x1d] = 0;
    piVar8[-0x25] = 0;
    piVar8[-0x20] = 0;
    piVar8[-0x24] = 0;
    piVar8[-0x1b] = 0;
    piVar8[-0x1f] = 0;
    piVar8[-0x23] = 0;
    piVar8[-0xb] = 0x3f800000;
    piVar8[-0x10] = 0x3f800000;
    piVar8[-0x15] = 0x3f800000;
    piVar8[-0x1a] = 0x3f800000;
    piVar8[-0xe] = 0;
    piVar8[-0x12] = 0;
    piVar8[-0x16] = 0;
    piVar8[-0xd] = 0;
    piVar8[-0x11] = 0;
    piVar8[-0x19] = 0;
    piVar8[-0xc] = 0;
    piVar8[-0x14] = 0;
    piVar8[-0x18] = 0;
    piVar8[-0xf] = 0;
    piVar8[-0x13] = 0;
    piVar8[-0x17] = 0;
    *piVar7 = 0;
    piVar8[5] = 0x3f800000;
    *piVar8 = 0x3f800000;
    piVar8[-5] = 0x3f800000;
    piVar8[-10] = 0x3f800000;
    piVar8[2] = 0;
    piVar8[-2] = 0;
    piVar8[-6] = 0;
    piVar8[3] = 0;
    piVar8[-1] = 0;
    piVar8[-9] = 0;
    piVar8[4] = 0;
    piVar8[-4] = 0;
    piVar8[-8] = 0;
    piVar8[1] = 0;
    piVar8[-3] = 0;
    piVar8[-7] = 0;
    piVar8[6] = 0;
    FUN_00401110(0x10,4,&LAB_00457dba);
    piVar8[0x37] = 0;
    piVar8[0x38] = 1;
    piVar8[0x39] = 0;
    piVar8[0x3a] = 1;
    piVar8[0x3b] = 0;
    piVar8[0x3c] = 1;
    piVar8[0x3d] = 0;
    piVar7 = piVar7 + 0x69;
    piVar8 = piVar8 + 0x69;
    param_1 = (int *)((int)param_1 + -1);
  } while (-1 < (int)param_1);
  InterlockedExchangeAdd(piVar3 + 1,0x4000);
  piVar7 = piVar3;
  if ((piVar3[1] & 0x40000000U) != 0) {
    FUN_0056f130();
    piVar7 = (int *)0x0;
  }
  param_1 = piVar7;
  FUN_005fe9e0((int *)&param_1,0);
  if (piVar7 != (int *)0x0) {
    puVar1 = (uint *)(piVar7 + 1);
    LVar4 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
    if ((LVar4 - 0x4000U & 0x7ffffff) == 0) {
      uVar5 = *puVar1;
      pcVar2 = *(code **)(*piVar7 + 8);
      *puVar1 = 0xd0d0d0d0;
      (*pcVar2)(~(uVar5 >> 0x1f) & 1);
    }
  }
  piVar3[0xd325] = 0;
  piVar3[0xd326] = 0;
  piVar3[0xd327] = -1;
  InterlockedExchangeAdd(piVar3 + 1,0x4000);
  if ((piVar3[1] & 0x40000000U) == 0) {
    iVar6 = FUN_0056f040((int)piVar3);
    piVar7 = piVar3;
    piVar8 = piVar3;
    if (iVar6 != 0) goto LAB_005fed84;
  }
  else {
    FUN_0056f130();
    piVar7 = (int *)0x0;
  }
  piVar8 = (int *)0x0;
LAB_005fed84:
  param_1 = piVar8;
  FUN_0057d470(&DAT_007adbb4,local_8,(uint *)&param_1);
  if ((piVar8 != (int *)0x0) && (uVar5 = InterlockedDecrement(piVar8 + 1), (uVar5 & 0x3fff) == 0)) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar8 + 0xc))();
    }
    FUN_0056f130();
  }
  if (piVar7 != (int *)0x0) {
    puVar1 = (uint *)(piVar7 + 1);
    LVar4 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
    if ((LVar4 - 0x4000U & 0x7ffffff) == 0) {
      uVar5 = *puVar1;
      pcVar2 = *(code **)(*piVar7 + 8);
      *puVar1 = 0xd0d0d0d0;
      (*pcVar2)(~(uVar5 >> 0x1f) & 1);
    }
  }
  return piVar3;
}

