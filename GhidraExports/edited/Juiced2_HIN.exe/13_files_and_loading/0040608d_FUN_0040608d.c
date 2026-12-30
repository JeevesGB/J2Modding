// FUN_0040608d at 0040608d

void FUN_0040608d(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  uVar3 = param_1;
  FUN_00570450();
  DAT_007a1408 = DAT_007a1404;
  FUN_0040c733();
  FUN_0040c392();
  DAT_007a13f8 = DAT_007a13f4;
  FUN_0040c733();
  FUN_0040c392();
  FUN_004a99a3();
  FUN_004a9a9a();
  FUN_004bf12b();
  FUN_004bf9f1();
  piVar4 = FUN_004be809();
  FUN_004bf09f(piVar4);
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x68) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x68))(1);
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x6c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x6c))(1);
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x70) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x70))(1);
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x74) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x74))(1);
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 0x7c));
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x364);
  if (iVar2 != 0) {
    FUN_00428f71();
    FUN_0056e3b0(iVar2);
    *(undefined4 *)(param_1 + 0x364) = 0;
  }
  piVar4 = *(int **)(param_1 + 0x368);
  if (piVar4 != (int *)0x0) {
    iVar2 = *piVar4;
    piVar4[1] = iVar2;
    if (iVar2 != 0) {
      FUN_0056e3b0(iVar2);
    }
    FUN_0056e3b0((int)piVar4);
    *(undefined4 *)(param_1 + 0x368) = 0;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x80);
  if (iVar2 != 0) {
    FUN_004639f8();
    FUN_0056e3b0(iVar2);
    *(int *)(param_1 + 0x80) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x358);
  if (iVar2 != 0) {
    FUN_004d305f();
    FUN_0056e3b0(iVar2);
    *(int *)(param_1 + 0x358) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x35c);
  if (iVar2 != 0) {
    FUN_004c07c8();
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0056e3b0(*(int *)(iVar2 + 0x10));
    }
    FUN_004c078d();
    FUN_0056e3b0(iVar2);
    *(undefined4 *)(param_1 + 0x35c) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x360);
  if (iVar2 != 0) {
    FUN_0042a8c4();
    FUN_0042a889();
    FUN_0056e3b0(iVar2);
    *(undefined4 *)(param_1 + 0x360) = 0;
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    FUN_0040666b();
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_0056f0d0();
    *(int *)(param_1 + 0x88) = 0;
  }
  puVar5 = *(undefined4 **)(param_1 + 900);
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)(1);
    *(int *)(param_1 + 900) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x380);
  if (iVar2 != 0) {
    DAT_007992b4 = 0;
    DAT_007992a8 = 0;
    FUN_0056e3b0(iVar2);
    *(int *)(param_1 + 0x380) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x390);
  if (iVar2 != 0) {
    DAT_007992a0 = 0;
    FUN_0056e3b0(iVar2);
    *(int *)(param_1 + 0x390) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x394);
  if (iVar2 != 0) {
    DAT_007992ac = 0;
    FUN_0056e3b0(iVar2);
    *(int *)(param_1 + 0x394) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x398);
  if (iVar2 != 0) {
    DAT_007992a4 = 0;
    FUN_0056e3b0(iVar2);
    *(int *)(param_1 + 0x398) = 0;
  }
  piVar4 = *(int **)(param_1 + 0x388);
  if (piVar4 != (int *)0x0) {
    DAT_007992b0 = 0;
    if (*piVar4 != 0) {
      FUN_0056e3b0(*piVar4);
    }
    *piVar4 = 0;
    FUN_004f5ca1();
    FUN_0056e3b0((int)piVar4);
    *(undefined4 *)(param_1 + 0x388) = 0;
  }
  piVar4 = *(int **)(param_1 + 0x38c);
  if (piVar4 != (int *)0x0) {
    DAT_007992b8 = 0;
    FUN_004f2246(piVar4);
    FUN_00401333(0x78,0x32,FUN_004f1880);
    FUN_0056e3b0((int)piVar4);
    *(undefined4 *)(param_1 + 0x38c) = 0;
  }
  piVar4 = *(int **)(param_1 + 0x39c);
  if (piVar4 != (int *)0x0) {
    if (piVar4[4] != 0) {
      FUN_0056e3b0(piVar4[4]);
    }
    if (*piVar4 != 0) {
      FUN_0056e3b0(*piVar4);
    }
    FUN_0056e3b0((int)piVar4);
    *(undefined4 *)(param_1 + 0x39c) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x3d0);
  if (iVar2 != 0) {
    FUN_0051654a();
    FUN_0056e3b0(iVar2);
    *(int *)(param_1 + 0x3d0) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x3d4);
  if (iVar2 != 0) {
    if (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) {
      FUN_0045eb9e(*(undefined4 **)(iVar2 + 8));
      if (*(int *)(iVar2 + 8) != 0) {
        FUN_004a105e();
      }
      *(undefined4 *)(iVar2 + 8) = 0;
    }
    FUN_0056e3b0(iVar2);
    *(undefined4 *)(param_1 + 0x3d4) = 0;
  }
  if (*(int *)(param_1 + 0x3a4) != 0) {
    FUN_004066bb();
    *(int *)(param_1 + 0x3a4) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x3a8);
  if (iVar2 != 0) {
    FUN_0056e3b0(iVar2);
    *(int *)(param_1 + 0x3a8) = 0;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  if (*(int *)(param_1 + 100) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(param_1 + 100) = 0;
  }
  FUN_00409c0e(param_1);
  puVar5 = FUN_0040afe3();
  FUN_0040b365((int)puVar5);
  piVar4 = (int *)(param_1 + 0x3f4);
  piVar1 = (int *)(param_1 + 0x3f0);
  param_1 = 0;
  if (*piVar4 - *piVar1 >> 2 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(uVar3 + 0x3f0) + param_1 * 4);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x170) != 0) {
          FUN_0056f0d0();
        }
        FUN_0056e3b0(iVar2);
      }
      param_1 = param_1 + 1;
    } while (param_1 < (uint)(*(int *)(uVar3 + 0x3f4) - *(int *)(uVar3 + 0x3f0) >> 2));
  }
  puVar5 = *(undefined4 **)(uVar3 + 0x370);
  DAT_007a08e8 = 0;
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)(1);
  }
  *(int *)(uVar3 + 0x370) = 0;
  iVar2 = *(int *)(uVar3 + 0x410);
  if (iVar2 != 0) {
    FUN_0056e3b0(iVar2);
    *(int *)(uVar3 + 0x410) = 0;
  }
  puVar5 = *(undefined4 **)(uVar3 + 0x470);
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)(1);
    *(int *)(uVar3 + 0x470) = 0;
  }
  if (*(int *)(uVar3 + 0x474) != 0) {
    FUN_0056f0d0();
    *(int *)(uVar3 + 0x474) = 0;
  }
  if (*(int *)(uVar3 + 0x414) != 0) {
    FUN_0056f0d0();
    *(int *)(uVar3 + 0x414) = 0;
  }
  FUN_0063dbb0((undefined4 *)(uVar3 + 0x408));
  if (*(int *)(uVar3 + 0x404) != 0) {
    FUN_0056f0d0();
    *(int *)(uVar3 + 0x404) = 0;
  }
  FUN_00499328();
  if (*(int *)(uVar3 + 0x3f0) != 0) {
    FUN_0056e3b0(*(int *)(uVar3 + 0x3f0));
  }
  if (*(int *)(uVar3 + 0x3ec) != 0) {
    FUN_0056f0d0();
    *(int *)(uVar3 + 0x3ec) = 0;
  }
  FUN_00499328();
  *(undefined ***)(uVar3 + 0x8c) = IJETParseCallback::vftable;
  FUN_0040c332((int *)(uVar3 + 0x44));
  FUN_0040c332((int *)(uVar3 + 0x40));
  FUN_0040c332((int *)(uVar3 + 0x3c));
  FUN_0040c332((int *)(uVar3 + 0x38));
  FUN_0040c332((int *)(uVar3 + 0x34));
  FUN_0040c332((int *)(uVar3 + 0x30));
  FUN_0040c332((int *)(uVar3 + 0x2c));
  FUN_0040c332((int *)(uVar3 + 0x28));
  FUN_0040c332((int *)(uVar3 + 0x24));
  FUN_0040c392();
  FUN_0040c392();
  FUN_0040c332((int *)(uVar3 + 0xc));
  FUN_0040c332((int *)(uVar3 + 8));
  FUN_0040c353();
  FUN_00499328();
  return;
}

