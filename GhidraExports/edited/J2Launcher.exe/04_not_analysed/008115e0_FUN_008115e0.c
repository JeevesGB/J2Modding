// FUN_008115e0 at 008115e0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_008115e0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *_Src;
  int iVar4;
  undefined4 *extraout_ECX;
  undefined1 uVar5;
  int unaff_EBP;
  undefined1 auStack_5940 [660];
  undefined4 uStack_56ac;
  int iStack_56a8;
  int iStack_56a4;
  undefined1 auStack_56a0 [40];
  undefined4 uStack_5678;
  undefined4 uStack_5674;
  int iStack_5670;
  int iStack_566c;
  undefined1 auStack_5668 [8];
  undefined4 uStack_5660;
  int iStack_565c;
  int iStack_5658;
  int iStack_5654;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00617100();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(undefined1 *)(unaff_EBP + -0xd) = 0;
  FUN_00803350();
  iStack_566c = unaff_EBP + 0x18;
  *(undefined1 **)(unaff_EBP + -0x68) = auStack_5668;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  iStack_5670 = 0x811634;
  FUN_00616f50();
  iStack_566c = unaff_EBP + -0x484;
  iStack_5670 = 0x811642;
  FUN_00810730();
  iVar2 = FUN_00807350();
  *(int *)(unaff_EBP + 8) = iVar2;
  if (iVar2 == 0) {
    uVar5 = 0;
    goto LAB_00811e8a;
  }
  FUN_0080fd40();
  puVar3 = (undefined4 *)FUN_0080bc40();
  *(undefined4 *)(unaff_EBP + -100) = *puVar3;
  *(undefined4 *)(unaff_EBP + -0x60) = puVar3[1];
  *(undefined4 *)(unaff_EBP + -0x5c) = puVar3[2];
  if (*(int *)(unaff_EBP + -100) == 7) {
    uVar1 = *(uint *)(unaff_EBP + -0x60);
    if (uVar1 == 1) {
      FUN_006167c0();
      (**(code **)*extraout_ECX)();
      FUN_006167c0();
      FUN_006167c0();
      FUN_006167c0();
LAB_00811e5d:
      FUN_006167c0();
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
    }
    else if (uVar1 == 2) {
      FUN_006167c0();
      FUN_006167c0();
      FUN_006167c0();
      *(undefined4 *)(unaff_EBP + -0x24) = 1;
      *(int *)(unaff_EBP + -0x20) = unaff_EBP + -0x170;
      FUN_006167c0();
      FUN_0082a4ba();
      iVar2 = FUN_00616b60();
      if (iVar2 != -0x4b9d70da) {
        iVar2 = FUN_00616b60();
        if (iVar2 == 0x42bf1709) {
          (**(code **)*extraout_ECX)();
          FUN_006167c0();
          FUN_006167c0();
          goto LAB_00811e5d;
        }
        goto LAB_00811cab;
      }
      (**(code **)*extraout_ECX)();
      FUN_006167c0();
      FUN_006167c0();
      FUN_006167c0();
      FUN_006167c0();
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      FUN_006167c0();
      FUN_00810850();
    }
    else if ((uVar1 < 3) || (4 < uVar1)) {
      (**(code **)*extraout_ECX)();
LAB_00811cab:
      *(undefined1 *)(unaff_EBP + -0xd) = 0;
    }
    else if (*(short *)(*(int *)(unaff_EBP + 8) + 0x28) != 0) {
      if (uVar1 == 4) {
        FUN_0082b5d9();
      }
      FUN_004e4d5e();
      *(undefined1 *)(unaff_EBP + -4) = 3;
      FUN_004e4d5e();
      *(undefined1 *)(unaff_EBP + -4) = 4;
      FUN_004e4d5e();
      *(undefined1 *)(unaff_EBP + -4) = 5;
      _Src = (char *)FUN_00807e30();
      FUN_004e4eda();
      iStack_5654 = 0x81172c;
      _sscanf(_Src,&DAT_00c60c80);
      FUN_006167c0();
      iVar2 = *(int *)(unaff_EBP + -0x60);
      FUN_0080b320();
      iStack_5654 = 0x811760;
      FUN_006167c0();
      iStack_5654 = 0x811773;
      FUN_006167c0();
      iStack_5654 = 0x811786;
      FUN_0080ad90();
      *(int *)(unaff_EBP + -0x20) = unaff_EBP + -0x170;
      iStack_5658 = unaff_EBP + -0x24;
      iStack_565c = unaff_EBP + -0x484;
      *(undefined4 *)(unaff_EBP + -0x24) = 1;
      uStack_5660 = 0x8117a9;
      FUN_0082a4ba();
      iStack_5654 = unaff_EBP + -0x108;
      iStack_5658 = unaff_EBP + 8;
      iStack_565c = 0x8117bf;
      FUN_0080b0f0();
      iVar4 = FUN_00616b60();
      if (iVar4 == -0x4b9d70da) {
        FUN_0082a00d();
        if (iVar2 == 3) {
          FUN_0082a00d();
          FUN_00489380();
          *(undefined1 *)(unaff_EBP + -4) = 6;
          *(undefined4 *)(unaff_EBP + -0x14) = 1;
        }
        else {
          FUN_0082a00d();
          FUN_00489380();
          *(undefined4 *)(unaff_EBP + -4) = 7;
          *(undefined4 *)(unaff_EBP + -0x14) = 2;
        }
        (**(code **)*extraout_ECX)();
        if (((*(byte *)(unaff_EBP + -0x14) & 2) != 0) &&
           (*(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) & 0xfffffffd,
           *(int *)(unaff_EBP + -0x628) != 0)) {
          _free(*(void **)(unaff_EBP + -0x628));
        }
        *(undefined4 *)(unaff_EBP + -4) = 5;
        if (((*(byte *)(unaff_EBP + -0x14) & 1) != 0) && (*(int *)(unaff_EBP + -0x2e30) != 0)) {
          _free(*(void **)(unaff_EBP + -0x2e30));
        }
        FUN_006167c0();
        FUN_006167c0();
        FUN_006167c0();
        FUN_006167c0();
        *(undefined1 *)(unaff_EBP + -0xd) = 1;
      }
      else {
        iVar4 = FUN_00616b60();
        if (iVar4 == 0x42bf1709) {
          FUN_0082a00d();
          FUN_0082a00d();
          if (iVar2 == 3) {
            FUN_00489380();
            *(undefined1 *)(unaff_EBP + -4) = 8;
            *(undefined4 *)(unaff_EBP + -0x14) = 4;
          }
          else {
            FUN_00489380();
            *(undefined4 *)(unaff_EBP + -4) = 9;
            *(undefined4 *)(unaff_EBP + -0x14) = 8;
          }
          (**(code **)*extraout_ECX)();
          if (((*(byte *)(unaff_EBP + -0x14) & 8) != 0) &&
             (*(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) & 0xfffffff7,
             *(int *)(unaff_EBP + -0x1a2c) != 0)) {
            _free(*(void **)(unaff_EBP + -0x1a2c));
          }
          *(undefined4 *)(unaff_EBP + -4) = 5;
          if (((*(byte *)(unaff_EBP + -0x14) & 4) != 0) && (*(int *)(unaff_EBP + -0x4234) != 0)) {
            _free(*(void **)(unaff_EBP + -0x4234));
          }
          FUN_006167c0();
          FUN_006167c0();
          FUN_006167c0();
          *(undefined1 *)(unaff_EBP + -0xd) = 1;
          if (iVar2 == 3) {
            FUN_006167c0();
            iVar2 = FUN_0082a00d();
            if (2 < iVar2) {
              iStack_5670 = unaff_EBP + -0x58;
              *(int **)(unaff_EBP + 8) = &iStack_566c;
              uStack_5674 = 0x811a29;
              FUN_004e1d86();
              iStack_56a4 = unaff_EBP + -0xd0;
              *(undefined1 **)(unaff_EBP + 0x14) = auStack_56a0;
              *(undefined1 *)(unaff_EBP + -4) = 10;
              iStack_56a8 = 0x811a41;
              FUN_004e1d86();
              iStack_56a4 = unaff_EBP + -0x4ec;
              *(undefined1 *)(unaff_EBP + -4) = 5;
              iStack_56a8 = 0x811a53;
              FUN_0080c090();
              *(undefined1 *)(unaff_EBP + -4) = 0xb;
              iStack_5670 = FUN_0082a00d();
              *(int **)(unaff_EBP + 8) = &iStack_566c;
              uStack_5674 = 0x811a6d;
              FUN_004e1cbf();
              iStack_5670 = unaff_EBP + -0x554;
              uStack_5674 = 0x811a7f;
              FUN_00617770();
              FUN_0061e278();
              *(undefined1 *)(unaff_EBP + -4) = 5;
              FUN_0061e278();
              FUN_004e1cbf();
              *(undefined1 *)(unaff_EBP + -4) = 0xc;
              iVar2 = FUN_0082a00d();
              iVar4 = FUN_0082a00d();
              *(bool *)(unaff_EBP + 0xb) = iVar4 <= iVar2;
              *(undefined1 *)(unaff_EBP + -4) = 5;
              FUN_0061e278();
              if (*(char *)(unaff_EBP + 0xb) != '\0') {
                FUN_0082a00d();
                FUN_0080b470();
              }
            }
          }
          else {
            iVar2 = FUN_0082a00d();
            if (2 < iVar2) {
              iStack_5670 = unaff_EBP + -0x58;
              *(int **)(unaff_EBP + 8) = &iStack_566c;
              uStack_5674 = 0x811b2c;
              FUN_004e1d86();
              iStack_5670 = unaff_EBP + -0x108;
              *(undefined1 *)(unaff_EBP + -4) = 0xd;
              uStack_5674 = 0x811b42;
              uStack_5674 = FUN_00802fe0();
              *(undefined1 *)(unaff_EBP + -4) = 0xe;
              uStack_5678 = 0x811b4e;
              iStack_56a8 = FUN_0082a00d();
              *(int **)(unaff_EBP + 0x14) = &iStack_56a4;
              uStack_56ac = 0x811b5c;
              FUN_004e1cbf();
              iStack_56a8 = unaff_EBP + -0x5bc;
              *(undefined1 *)(unaff_EBP + -4) = 0xf;
              uStack_56ac = 0x811b6e;
              FUN_0080c090();
              *(undefined1 *)(unaff_EBP + -4) = 0x10;
              iStack_5670 = FUN_0082a00d();
              *(int **)(unaff_EBP + 8) = &iStack_566c;
              uStack_5674 = 0x811b88;
              FUN_004e1cbf();
              iStack_5670 = unaff_EBP + -0x520;
              uStack_5674 = 0x811b9a;
              FUN_00617770();
              FUN_0061e278();
              *(undefined1 *)(unaff_EBP + -4) = 0xf;
              FUN_0061e278();
              *(undefined1 *)(unaff_EBP + -4) = 5;
              FUN_0061e278();
              FUN_004e1cbf();
              *(undefined1 *)(unaff_EBP + -4) = 0x11;
              iVar2 = FUN_0082a00d();
              iVar4 = FUN_0082a00d();
              *(bool *)(unaff_EBP + 0xb) = iVar4 <= iVar2;
              *(undefined1 *)(unaff_EBP + -4) = 5;
              FUN_0061e278();
              if (*(char *)(unaff_EBP + 0xb) != '\0') {
                FUN_004e1cbf();
                *(undefined1 *)(unaff_EBP + -4) = 0x12;
                FUN_0082a00d();
                FUN_0082a00d();
                FUN_0080b470();
                *(undefined1 *)(unaff_EBP + -4) = 5;
                FUN_0061e278();
              }
            }
          }
        }
        else {
          *(undefined1 *)(unaff_EBP + -0xd) = 0;
        }
      }
      FUN_00810850();
      *(undefined1 *)(unaff_EBP + -4) = 4;
      FUN_0061e278();
      *(undefined1 *)(unaff_EBP + -4) = 3;
      FUN_0061e278();
      *(undefined1 *)(unaff_EBP + -4) = 2;
      FUN_0061e278();
    }
    *(undefined1 **)(unaff_EBP + 8) = auStack_5940;
    FUN_0061dc39(unaff_EBP + -0x484);
    FUN_0061e21c();
  }
  uVar5 = *(undefined1 *)(unaff_EBP + -0xd);
LAB_00811e8a:
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_00802e50();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00616a70();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar5;
}

