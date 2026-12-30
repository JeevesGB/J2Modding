// FUN_005f6780 at 005f6780

/* WARNING: Removing unreachable block (ram,0x005f6a46) */

void __fastcall FUN_005f6780(int param_1)

{
  int *piVar1;
  float fVar2;
  LANGID LVar3;
  DWORD DVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 extraout_ECX;
  uint uVar8;
  char cVar9;
  int *piVar10;
  int *piVar11;
  uint local_7c;
  undefined1 local_68 [12];
  undefined8 local_5c;
  ulonglong uStack_54;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  DVar4 = GetCurrentThreadId();
  *(DWORD *)(param_1 + 0x17c) = DVar4;
  iVar5 = Direct3DCreate9();
  *(int *)(param_1 + 0x75c) = iVar5;
  if (iVar5 == 0) {
LAB_005f67ae:
    *(undefined4 *)(param_1 + -0x3c) = 0xffffffff;
    DAT_007d472c = 0;
    return;
  }
  FUN_005f87e0();
  uVar6 = FUN_00575e20();
  *(undefined4 *)(param_1 + 0x18c) = uVar6;
  FUN_0059f710();
  GetClientRect(*(HWND *)(param_1 + 0x18c),(LPRECT)local_68);
  piVar10 = (int *)(param_1 + 0x114);
  _memset(piVar10,0,0x38);
  if (DAT_007a0c1c != 0) {
    *(undefined4 *)(param_1 + 0x134) = DAT_0076bac4;
  }
  *piVar10 = local_68._8_4_ - local_68._0_4_;
  *(undefined4 *)(param_1 + 300) = 1;
  *(int *)(param_1 + 0x118) = (int)local_5c - local_68._4_4_;
  *(undefined4 *)(param_1 + 0x138) = 1;
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_1 + 0x18c);
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0x80000000;
  *(undefined4 *)(param_1 + 0x140) = 2;
  DAT_00781030 = 1;
  FUN_005f4ac0();
  iVar5 = param_1 + 0x1c8;
  FUN_0060b140(iVar5);
  FUN_005727c0(iVar5);
  FUN_00572730();
  FUN_005f49c0(extraout_ECX,iVar5);
  if (((((*(uint *)(param_1 + 0x614) & 0x40000) != 0) && (DAT_0076bab4 != 0)) && (1 < DAT_007ac1d8))
     && (DAT_007a0c0c == 0.0)) {
    DAT_007a0c0c = 8.0;
  }
  if (((*(uint *)(param_1 + 0x614) & 0xe0000) == 0) && (DAT_007a0c0c == 0.0)) {
    DAT_007a0c0c = 0.5;
  }
  iVar5 = FUN_005f4b40(0x780ff0,(int)piVar10);
  if (iVar5 == 0) goto LAB_005f67ae;
  if (DAT_00769620 == 0) {
    local_7c = ((*(int *)(param_1 + 0x614) < 0x10001) - 1 & 0xffffffc0) + 0x80;
    if (DAT_007a0e04 != 0) {
      local_7c = 0x20;
    }
  }
  else {
    local_7c = ((*(int *)(param_1 + 0x614) < 0x10001) - 1 & 0xffffffd0) + 0x80;
  }
  if (DAT_007a0c08 != 0) {
    local_7c = 0x20;
  }
  if (DAT_007a0e08 != 0) {
    local_7c = local_7c | 4;
  }
  if (*(uint *)(param_1 + 0x6e4) < 0xfffe0100) {
    DAT_007a0c08 = 1;
  }
  else if (DAT_007a0c08 == 0) goto LAB_005f69cc;
  local_7c = 0x20;
LAB_005f69cc:
  iVar5 = 999;
  uVar8 = 0;
  do {
    if (iVar5 != 0) goto LAB_005f69e0;
    do {
      if (uVar8 < 0x15) {
        FUN_005eb660((int *)(param_1 + 0x760));
        FUN_004320d2();
        uVar8 = *(uint *)(param_1 + 0x114);
        if ((799 < uVar8) && (599 < *(uint *)(param_1 + 0x118))) {
          DAT_00769940 = 800;
        }
        if ((0x3ff < uVar8) && (0x2ff < *(uint *)(param_1 + 0x118))) {
          DAT_00769940 = 0x400;
        }
        if ((0x4ff < uVar8) && (0x3bf < *(uint *)(param_1 + 0x118))) {
          DAT_00769940 = 0x500;
        }
        if ((0x63f < uVar8) && (0x4af < *(uint *)(param_1 + 0x118))) {
          DAT_00769940 = 0x640;
        }
        fVar2 = (float)(int)uVar8;
        if ((int)uVar8 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        *(float *)(param_1 + 0x174) = fVar2;
        fVar2 = (float)*(int *)(param_1 + 0x118);
        if (*(int *)(param_1 + 0x118) < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        *(float *)(param_1 + 0x178) = fVar2;
        uVar6 = D3DXGetPixelShaderProfile();
        *(undefined4 *)(param_1 + 0x750) = uVar6;
        uVar6 = D3DXGetVertexShaderProfile();
        *(undefined4 *)(param_1 + 0x754) = uVar6;
        (**(code **)(**(int **)(*(int *)(param_1 + 0x760) + 8) + 0x10))();
        uStack_30 = 0x17;
        uStack_2c = 0x18;
        uStack_28 = 0x19;
        uStack_24 = 0x1e;
        uStack_20 = 0x1a;
        uStack_1c = 0x14;
        uStack_18 = 0x16;
        uStack_14 = 0x15;
        uStack_10 = 0;
        iVar5 = FUN_005f7590();
        *(int *)(param_1 + 0x1b8) = iVar5;
        *(uint *)(param_1 + 0x1c0) = (-(uint)(iVar5 != 0x15) & 0xfffffff0) + 0x20;
        local_5c = 0x2000000015;
        uStack_54 = 0x19;
        iVar5 = FUN_005f7590();
        *(int *)(param_1 + 0x1bc) = iVar5;
        *(uint *)(param_1 + 0x1c4) = (-(uint)(iVar5 != 0x15) & 0xfffffff0) + 0x20;
        FUN_005726b0();
        piVar11 = (int *)0x29;
        piVar10 = (int *)0x3;
        iVar5 = (**(code **)(**(int **)(param_1 + 0x75c) + 0x28))
                          (*(int **)(param_1 + 0x75c),DAT_007a0d54,DAT_00781030,
                           *(undefined4 *)(param_1 + 0x11c));
        if (iVar5 == 0) {
          *(uint *)(param_1 + 0x758) = *(uint *)(param_1 + 0x758) | 1;
        }
        uVar6 = DAT_0078f290;
        *(undefined1 *)(param_1 + 0x8f) = 0;
        *(undefined1 *)(param_1 + 0x8e) = 0;
        *(undefined1 *)(param_1 + 0x8d) = 0;
        *(undefined1 *)(param_1 + 0x8c) = 0;
        *(undefined4 *)(param_1 + 0x94) = 0;
        *(undefined4 *)(param_1 + 0x90) = 0;
        *(undefined4 *)(param_1 + 0x9c) = 0;
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(undefined4 *)(param_1 + 0xa8) = 0;
        *(undefined4 *)(param_1 + 0xac) = 0;
        *(undefined4 *)(param_1 + 0xb0) = 0;
        *(undefined4 *)(param_1 + 0xb4) = 0x3f800000;
        *(undefined4 *)(param_1 + 0xdc) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined1 *)(param_1 + 0xe7) = 0xff;
        *(undefined1 *)(param_1 + 0xe6) = 0;
        *(undefined1 *)(param_1 + 0xe5) = 0;
        *(undefined1 *)(param_1 + 0xe4) = 0;
        *(undefined4 *)(param_1 + 0xe8) = 0;
        *(undefined4 *)(param_1 + 0xec) = uVar6;
        *(undefined4 *)(param_1 + 0xf0) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x70) = 0;
        FUN_005f6250();
        FUN_005d70a0();
        piVar7 = FUN_0060f4b0(*(int **)(param_1 + -0x2c),(int *)&stack0xffffff68,(int *)0x9);
        iVar5 = *piVar7;
        if (iVar5 != *(int *)(param_1 + 0x150)) {
          if (iVar5 != 0) {
            InterlockedIncrement((LONG *)(iVar5 + 4));
          }
          iVar5 = *(int *)(param_1 + 0x150);
          *(int *)(param_1 + 0x150) = *piVar7;
          if (iVar5 != 0) {
            FUN_005a0220();
          }
        }
        FUN_00572350((int *)&stack0xffffff68);
        piVar7 = FUN_0060f4b0(*(int **)(param_1 + -0x2c),(int *)&stack0xffffff68,(int *)0xa9);
        iVar5 = *piVar7;
        if (iVar5 != *(int *)(param_1 + 0x154)) {
          if (iVar5 != 0) {
            InterlockedIncrement((LONG *)(iVar5 + 4));
          }
          iVar5 = *(int *)(param_1 + 0x154);
          *(int *)(param_1 + 0x154) = *piVar7;
          if (iVar5 != 0) {
            FUN_005a0220();
          }
        }
        FUN_00572350((int *)&stack0xffffff68);
        piVar7 = FUN_0060f4b0(*(int **)(param_1 + -0x2c),(int *)&stack0xffffff68,(int *)0xa1);
        iVar5 = *piVar7;
        if (iVar5 != *(int *)(param_1 + 0x158)) {
          if (iVar5 != 0) {
            InterlockedIncrement((LONG *)(iVar5 + 4));
          }
          iVar5 = *(int *)(param_1 + 0x158);
          *(int *)(param_1 + 0x158) = *piVar7;
          if (iVar5 != 0) {
            FUN_005a0220();
          }
        }
        FUN_00572350((int *)&stack0xffffff68);
        piVar7 = (int *)FUN_005706a0(&stack0xffffff68);
        iVar5 = *piVar7;
        if (iVar5 != *(int *)(param_1 + 0x15c)) {
          if (iVar5 != 0) {
            InterlockedIncrement((LONG *)(iVar5 + 4));
          }
          piVar1 = *(int **)(param_1 + 0x15c);
          *(int *)(param_1 + 0x15c) = *piVar7;
          if ((piVar1 != (int *)0x0) &&
             (uVar8 = InterlockedDecrement(piVar1 + 1), (uVar8 & 0x3fff) == 0)) {
            if (0x4000 < (uVar8 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        cVar9 = *(int *)(param_1 + 0x15c) == 0;
        piVar7 = piVar11;
        if ((piVar11 != (int *)0x0) &&
           (uVar8 = InterlockedDecrement(piVar11 + 1), (uVar8 & 0x3fff) == 0)) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*piVar11 + 0xc))();
          }
          FUN_0056f130();
        }
        if (cVar9 != '\0') {
          *(undefined4 *)(param_1 + -0x3c) = 0xffffffff;
          DAT_007d472c = 0;
        }
        piVar11 = (int *)FUN_005706a0(&stack0xffffff68);
        iVar5 = *piVar11;
        if (iVar5 != *(int *)(param_1 + 0x160)) {
          if (iVar5 != 0) {
            InterlockedIncrement((LONG *)(iVar5 + 4));
          }
          piVar1 = *(int **)(param_1 + 0x160);
          *(int *)(param_1 + 0x160) = *piVar11;
          if ((piVar1 != (int *)0x0) &&
             (uVar8 = InterlockedDecrement(piVar1 + 1), (uVar8 & 0x3fff) == 0)) {
            if (0x4000 < (uVar8 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        cVar9 = *(int *)(param_1 + 0x160) == 0;
        if ((piVar7 != (int *)0x0) &&
           (uVar8 = InterlockedDecrement(piVar7 + 1), (uVar8 & 0x3fff) == 0)) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*piVar7 + 0xc))();
          }
          FUN_0056f130();
        }
        if (cVar9 != '\0') {
          *(undefined4 *)(param_1 + -0x3c) = 0xffffffff;
          DAT_007d472c = 0;
        }
        uStack_54 = 0;
        local_68._0_4_ = 0x1c;
        DAT_007a0d58 = 1;
        local_68._4_8_ = (ulonglong)*(uint *)(*(int *)(param_1 + 0x760) + 8) << 0x20;
        local_5c = (ulonglong)(param_1 + 0x114);
        LVar3 = GetUserDefaultLangID();
        local_5c._0_6_ = CONCAT24(LVar3,(int)local_5c);
        uStack_54 = uStack_54 & 0xffffffff00000000;
        iVar5 = Ordinal_5000(local_68);
        if (iVar5 == 0) {
          DAT_007a0d5c = 1;
        }
        else {
          FUN_004320d2();
        }
        if (*(int *)(param_1 + 0x180) == 0) {
          return;
        }
        do {
          do {
            FUN_005f7000(piVar10);
          } while (DAT_007a0bec == 0);
          Ordinal_5003();
        } while( true );
      }
LAB_005f69e0:
      iVar5 = (**(code **)(**(int **)(param_1 + 0x75c) + 0x40))
                        (*(int **)(param_1 + 0x75c),DAT_007a0d54,DAT_00781030,
                         *(undefined4 *)(param_1 + 0x18c),local_7c);
      uVar8 = uVar8 + 1;
    } while (iVar5 == 0);
    Sleep(0xfa);
  } while( true );
}

