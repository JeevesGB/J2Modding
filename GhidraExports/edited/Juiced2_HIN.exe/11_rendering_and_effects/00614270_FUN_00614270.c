// FUN_00614270 at 00614270

int * FUN_00614270(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int *extraout_ECX_04;
  int *extraout_ECX_05;
  int *extraout_ECX_06;
  int *extraout_ECX_07;
  int *extraout_ECX_08;
  int *extraout_ECX_09;
  int *extraout_ECX_10;
  int *extraout_ECX_11;
  int *extraout_ECX_12;
  int *unaff_EBX;
  int unaff_EDI;
  char *pcVar7;
  char **ppcVar8;
  int *piStack_c4;
  char *pcStack_c0;
  int *piStack_b8;
  char *pcStack_b4;
  char *pcStack_ac;
  char *pcStack_a8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int *apiStack_2c [10];
  
  iVar1 = *param_2;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
    if (*(int *)(iVar1 + 4) == -1) {
      InterlockedDecrement((LONG *)(iVar1 + 4));
      iVar1 = 0;
    }
  }
  *param_1 = iVar1;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_0060c250();
  param_1[0x2c] = 0;
  piVar2 = (int *)(**(code **)(*(int *)*param_1 + 0x4c))();
  iVar1 = *piVar2;
  if (iVar1 != param_1[1]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
    iVar1 = param_1[1];
    param_1[1] = *piVar2;
    if (iVar1 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  FUN_0057c8d0();
  FUN_005d6870(apiStack_2c);
  pcVar11 = "PostProcessing";
  (**(code **)*apiStack_2c[0])();
  (**(code **)(*apiStack_2c[0] + 8))();
  iVar1 = (**(code **)(*apiStack_2c[0] + 0x10))();
  if (param_1 + 0x13 != (int *)0x0) {
    param_1[0x13] = iVar1;
  }
  if (iVar1 != 0) {
    (**(code **)(*apiStack_2c[0] + 0x2c))();
  }
  param_1[0x12] = (int)apiStack_2c[0];
  if (unaff_EDI != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(unaff_EDI + 4) + 4) + 4 + unaff_EDI);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0057c8d0();
  FUN_005d6870((undefined4 *)&stack0xffffffc8);
  pcVar10 = "PostProcessing";
  (**(code **)*unaff_EBX)();
  (**(code **)(*unaff_EBX + 8))();
  iVar1 = (**(code **)(*unaff_EBX + 0x10))();
  if (param_1 + 0x15 != (int *)0x0) {
    param_1[0x15] = iVar1;
  }
  if (iVar1 != 0) {
    (**(code **)(*unaff_EBX + 0x2c))();
  }
  param_1[0x14] = (int)unaff_EBX;
  iVar1 = iRam66754269 + 4;
  uVar3 = InterlockedDecrement((LONG *)("FrameBufferTexture" + iRam66754269 + 8));
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*(int *)("FrameBufferTexture" + iVar1) + 0xc))();
    }
    FUN_0056f130();
  }
  FUN_0057c8d0();
  FUN_005d6870((undefined4 *)&stack0xffffffbc);
  pcVar9 = "PostProcessing";
  (*(code *)**(undefined4 **)pcVar11)();
  (**(code **)(*(int *)pcVar11 + 8))();
  iVar1 = (**(code **)(*(int *)pcVar11 + 0x10))();
  if (param_1 + 0x17 != (int *)0x0) {
    param_1[0x17] = iVar1;
  }
  if (iVar1 != 0) {
    (**(code **)(*(int *)pcVar11 + 0x2c))();
  }
  param_1[0x16] = (int)pcVar11;
  iVar1 = iRam66754269 + 4;
  uVar3 = InterlockedDecrement((LONG *)("FrameBufferFilterTexture" + iRam66754269 + 8));
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*(int *)("FrameBufferFilterTexture" + iVar1) + 0xc))();
    }
    FUN_0056f130();
  }
  FUN_0057c8d0();
  FUN_005d6870((undefined4 *)&stack0xffffffb0);
  pcVar11 = "PostProcessing";
  (*(code *)**(undefined4 **)pcVar10)();
  (**(code **)(*(int *)pcVar10 + 8))();
  iVar1 = (**(code **)(*(int *)pcVar10 + 0x10))();
  if (iVar1 != 0) {
    (**(code **)(*(int *)pcVar10 + 0x2c))();
  }
  param_1[0x18] = (int)pcVar10;
  iVar1 = iRam69746c79 + 4;
  uVar3 = InterlockedDecrement((LONG *)("AddMultiple" + iRam69746c79 + 8));
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*(int *)("AddMultiple" + iVar1) + 0xc))();
    }
    FUN_0056f130();
  }
  FUN_0057c8d0();
  FUN_005d6870((undefined4 *)&stack0xffffffa4);
  pcVar10 = "PostProcessing";
  (*(code *)**(undefined4 **)pcVar9)();
  (**(code **)(*(int *)pcVar9 + 8))();
  iVar1 = (**(code **)(*(int *)pcVar9 + 0x10))();
  if (param_1 + 0x1a != (int *)0x0) {
    param_1[0x1a] = iVar1;
  }
  if (iVar1 != 0) {
    (**(code **)(*(int *)pcVar9 + 0x2c))();
  }
  param_1[0x19] = (int)pcVar9;
  iVar1 = iRam66754269 + 4;
  uVar3 = InterlockedDecrement((LONG *)("FrameBufferFilterTexture" + iRam66754269 + 8));
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*(int *)("FrameBufferFilterTexture" + iVar1) + 0xc))();
    }
    FUN_0056f130();
  }
  FUN_0057c8d0();
  FUN_005d6870((undefined4 *)&stack0xffffff98);
  (*(code *)**(undefined4 **)pcVar11)();
  (**(code **)(*(int *)pcVar11 + 8))();
  iVar1 = (**(code **)(*(int *)pcVar11 + 0x10))();
  if (param_1 + 0x1c != (int *)0x0) {
    param_1[0x1c] = iVar1;
  }
  if (iVar1 != 0) {
    (**(code **)(*(int *)pcVar11 + 0x2c))();
  }
  param_1[0x1b] = (int)pcVar11;
  iVar1 = iRam66754269 + 4;
  uVar3 = InterlockedDecrement((LONG *)("FrameBufferFilterTexture" + iRam66754269 + 8));
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*(int *)("FrameBufferFilterTexture" + iVar1) + 0xc))();
    }
    FUN_0056f130();
  }
  FUN_0057c8d0();
  FUN_005d6870((undefined4 *)&stack0xffffff8c);
  pcVar11 = "PostProcessing";
  (*(code *)**(undefined4 **)pcVar10)();
  (**(code **)(*(int *)pcVar10 + 8))();
  iVar1 = (**(code **)(*(int *)pcVar10 + 0x10))();
  if (param_1 + 0x1e != (int *)0x0) {
    param_1[0x1e] = iVar1;
  }
  if (iVar1 != 0) {
    (**(code **)(*(int *)pcVar10 + 0x2c))();
  }
  param_1[0x1d] = (int)pcVar10;
  iVar1 = iRam66754269 + 4;
  uVar3 = InterlockedDecrement((LONG *)("FrameBufferFilterTexture" + iRam66754269 + 8));
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*(int *)("FrameBufferFilterTexture" + iVar1) + 0xc))();
    }
    FUN_0056f130();
  }
  iVar1 = *(int *)param_1[0x1d];
  piVar2 = param_1 + 0x2c;
  iVar4 = (**(code **)(iVar1 + 0x10))();
  (**(code **)(iVar1 + 0x2c))();
  FUN_0057c8d0();
  pcStack_a8 = (char *)0x614819;
  FUN_005d6870((undefined4 *)&stack0xffffff74);
  pcVar10 = "PostProcessing";
  pcStack_a8 = (char *)0x61482a;
  (*(code *)**(undefined4 **)pcVar11)();
  pcStack_a8 = "ExpLumBlend";
  pcStack_ac = (char *)0x614838;
  (**(code **)(*(int *)pcVar11 + 8))();
  pcStack_ac = "FrameBufferTexture";
  iVar1 = (**(code **)(*(int *)pcVar11 + 0x10))();
  if (param_1 + 0x20 != (int *)0x0) {
    param_1[0x20] = iVar1;
  }
  if (iVar1 != 0) {
    piStack_b8 = (int *)0x614862;
    pcStack_b4 = (char *)iVar1;
    (**(code **)(*(int *)pcVar11 + 0x2c))();
  }
  param_1[0x1f] = (int)pcVar11;
  if (iVar4 != 0) {
    piVar5 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    pcStack_b4 = (char *)0x614881;
    uVar3 = InterlockedDecrement(piVar5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0057c8d0();
  pcStack_b4 = (char *)0x6148c4;
  FUN_005d6870((undefined4 *)&stack0xffffff68);
  pcStack_b4 = (char *)0x6148d5;
  (**(code **)*piVar2)();
  pcStack_b4 = "HighPassFilter";
  piStack_b8 = (int *)0x6148e3;
  (**(code **)(*piVar2 + 8))();
  piStack_b8 = (int *)0x7375c0;
  iVar1 = (**(code **)(*piVar2 + 0x10))();
  if (param_1 + 0x22 != (int *)0x0) {
    param_1[0x22] = iVar1;
  }
  if (iVar1 != 0) {
    piStack_c4 = (int *)0x61490d;
    pcStack_c0 = (char *)iVar1;
    (**(code **)(*piVar2 + 0x2c))();
  }
  param_1[0x21] = (int)piVar2;
  if (pcStack_ac != (char *)0x0) {
    piVar2 = (int *)(pcStack_ac + *(int *)(*(int *)(pcStack_ac + 4) + 4) + 4);
    pcStack_c0 = (char *)0x61492f;
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0057c8d0();
  pcStack_c0 = (char *)0x614968;
  FUN_005d6870((undefined4 *)&stack0xffffff5c);
  pcStack_c0 = (char *)0x614979;
  (*(code *)**(undefined4 **)pcVar10)();
  pcStack_c0 = "ConstColour";
  piStack_c4 = (int *)0x614987;
  (**(code **)(*(int *)pcVar10 + 8))();
  piStack_c4 = (int *)0x7375c0;
  iVar1 = (**(code **)(*(int *)pcVar10 + 0x10))();
  piVar2 = extraout_ECX;
  if (iVar1 != 0) {
    (**(code **)(*(int *)pcVar10 + 0x2c))();
    piVar2 = extraout_ECX_00;
  }
  param_1[0x25] = (int)pcVar10;
  if (pcStack_b4 != (char *)0x0) {
    piVar5 = (int *)(pcStack_b4 + *(int *)(*(int *)(pcStack_b4 + 4) + 4) + 4);
    uVar3 = InterlockedDecrement(piVar5 + 1);
    piVar2 = extraout_ECX_01;
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
      piVar2 = extraout_ECX_02;
    }
  }
  piStack_b8 = param_1 + 2;
  uVar3 = 0x80;
  iVar1 = 8;
  do {
    FUN_0061c950((int *)&stack0xffffff38,(int *)&stack0xffffff5c);
    piVar5 = (int *)FUN_005fe280(param_2,uVar3,uVar3,0xb,*(undefined4 *)(param_1[1] + 8),piVar2);
    iVar4 = *piVar5;
    piVar2 = piStack_b8;
    if (iVar4 != *piStack_b8) {
      if (iVar4 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
      }
      iVar4 = *piStack_b8;
      *piStack_b8 = *piVar5;
      piVar2 = piStack_b8;
      if (iVar4 != 0) {
        piVar5 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
        uVar6 = InterlockedDecrement(piVar5 + 1);
        piVar2 = extraout_ECX_03;
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
          piVar2 = extraout_ECX_04;
        }
      }
    }
    if (pcStack_b4 != (char *)0x0) {
      piVar5 = (int *)(pcStack_b4 + *(int *)(*(int *)(pcStack_b4 + 4) + 4) + 4);
      uVar6 = InterlockedDecrement(piVar5 + 1);
      piVar2 = extraout_ECX_05;
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
        piVar2 = extraout_ECX_06;
      }
      pcStack_b4 = (char *)0x0;
    }
    piStack_b8 = piStack_b8 + 1;
    uVar3 = uVar3 >> 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0061c950((int *)&stack0xffffff38,(int *)&stack0xffffff5c);
  piVar5 = (int *)FUN_005fe280(param_2,0x200,0x200,0xb,*(undefined4 *)(param_1[1] + 8),piVar2);
  iVar4 = *piVar5;
  piVar2 = extraout_ECX_07;
  if (iVar4 != param_1[10]) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
    }
    iVar4 = param_1[10];
    piVar2 = (int *)*piVar5;
    param_1[10] = (int)piVar2;
    if (iVar4 != 0) {
      piVar5 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
      uVar3 = InterlockedDecrement(piVar5 + 1);
      piVar2 = extraout_ECX_08;
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
        piVar2 = extraout_ECX_09;
      }
    }
  }
  if (iVar1 != 0) {
    piVar5 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar3 = InterlockedDecrement(piVar5 + 1);
    piVar2 = extraout_ECX_10;
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
      piVar2 = extraout_ECX_11;
    }
  }
  FUN_0061c950((int *)&stack0xffffff38,(int *)&stack0xffffff5c);
  piVar2 = (int *)FUN_005fe280(param_2,0x200,0x200,0xb,*(undefined4 *)(param_1[1] + 8),piVar2);
  iVar4 = *piVar2;
  if (iVar4 != param_1[0xb]) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
    }
    iVar4 = param_1[0xb];
    param_1[0xb] = *piVar2;
    if (iVar4 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar1 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  ppcVar8 = &pcStack_a8;
  (*(code *)**(undefined4 **)param_1[1])();
  param_1[0x26] = 0;
  param_1[0x2a] = 0;
  param_1[0x23] = 0;
  param_1[0x28] = 0;
  if (DAT_0078106c != 0) {
    pcStack_ac = (char *)0x2;
    pcStack_a8 = (char *)0x2;
    piVar2 = extraout_ECX_12;
    FUN_0061c950((int *)&stack0xffffff30,(int *)&pcStack_ac);
    piVar2 = (int *)FUN_005fe280(param_2,iVar1,(int)pcStack_b4,0xb,*(undefined4 *)(param_1[1] + 8),
                                 piVar2);
    iVar1 = *piVar2;
    if (iVar1 != param_1[0xc]) {
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      }
      iVar1 = param_1[0xc];
      param_1[0xc] = *piVar2;
      if (iVar1 != 0) {
        piVar2 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
        uVar3 = InterlockedDecrement(piVar2 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (piStack_b8 != (int *)0x0) {
      piVar2 = (int *)(*(int *)(piStack_b8[1] + 4) + 4 + (int)piStack_b8);
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    pcVar11 = (char *)param_1[1];
    if (pcVar11 != (char *)0x0) {
      InterlockedIncrement((LONG *)(pcVar11 + *(int *)(*(int *)(pcVar11 + 4) + 4) + 8));
      iVar1 = *(int *)(*(int *)(pcVar11 + 4) + 4);
      if ((*(uint *)(pcVar11 + iVar1 + 8) & 0x40000000) == 0) {
        LOCK();
        *(uint *)(pcVar11 + iVar1 + 8) = *(uint *)(pcVar11 + iVar1 + 8) | 0x8000000;
        UNLOCK();
      }
      else {
        pcStack_c0 = pcVar11;
        uVar3 = InterlockedDecrement((LONG *)(pcVar11 + iVar1 + 8));
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*(int *)(pcVar11 + iVar1 + 4) + 0xc))();
          }
          FUN_0056f130();
        }
        pcStack_c0 = (char *)0x0;
        pcVar11 = pcStack_c0;
      }
    }
    pcStack_c0 = pcVar11;
    FUN_005d6870(&piStack_b8);
    piVar2 = piStack_b8;
    pcVar10 = "PostProcessing";
    (**(code **)*piStack_b8)();
    (**(code **)(*piVar2 + 8))();
    pcVar11 = "FrameBufferFilterTexture";
    iVar1 = (**(code **)(*piVar2 + 0x10))();
    if (param_1 + 0x27 != (int *)0x0) {
      param_1[0x27] = iVar1;
    }
    if (iVar1 != 0) {
      (**(code **)(*piVar2 + 0x2c))(iVar1);
    }
    param_1[0x26] = (int)piVar2;
    if (ppcVar8 != (char **)0x0) {
      piVar2 = (int *)(*(int *)(ppcVar8[1] + 4) + 4 + (int)ppcVar8);
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    iVar1 = param_1[1];
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      iVar1 = iVar1 + *(int *)(*(int *)(iVar1 + 4) + 4);
      if ((*(uint *)(iVar1 + 8) & 0x40000000) == 0) {
        LOCK();
        *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x8000000;
        UNLOCK();
      }
      else {
        uVar3 = InterlockedDecrement((LONG *)(iVar1 + 8));
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*(int *)(iVar1 + 4) + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    FUN_005d6870(&piStack_c4);
    piVar2 = piStack_c4;
    pcVar7 = "PostProcessing";
    (**(code **)*piStack_c4)();
    (**(code **)(*piVar2 + 8))("ColourBlur");
    pcVar9 = "FrameBufferFilterTexture";
    iVar1 = (**(code **)(*piVar2 + 0x10))();
    if (param_1 + 0x2b != (int *)0x0) {
      param_1[0x2b] = iVar1;
    }
    if (iVar1 != 0) {
      (**(code **)(*piVar2 + 0x2c))(iVar1,pcVar11 + 0x70);
    }
    param_1[0x2a] = (int)piVar2;
    if (pcVar11 != (char *)0x0) {
      iVar1 = *(int *)(*(int *)(pcVar11 + 4) + 4);
      uVar3 = InterlockedDecrement((LONG *)((int)(pcVar11 + iVar1 + 4) + 4));
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*(int *)(pcVar11 + iVar1 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
    }
    iVar1 = param_1[1];
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      iVar1 = iVar1 + *(int *)(*(int *)(iVar1 + 4) + 4);
      if ((*(uint *)(iVar1 + 8) & 0x40000000) == 0) {
        LOCK();
        *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x8000000;
        UNLOCK();
      }
      else {
        uVar3 = InterlockedDecrement((LONG *)(iVar1 + 8));
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*(int *)(iVar1 + 4) + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    FUN_005d6870((undefined4 *)&stack0xffffff30);
    (*(code *)**(undefined4 **)pcVar10)("PostProcessing");
    (**(code **)(*(int *)pcVar10 + 8))("MotionBlur");
    iVar1 = (**(code **)(*(int *)pcVar10 + 0x10))("FrameBufferFilterTexture");
    if (param_1 + 0x24 != (int *)0x0) {
      param_1[0x24] = iVar1;
    }
    if (iVar1 != 0) {
      (**(code **)(*(int *)pcVar10 + 0x2c))(iVar1,pcVar9 + 0x70);
    }
    param_1[0x23] = (int)pcVar10;
    if (pcVar9 != (char *)0x0) {
      iVar1 = *(int *)(*(int *)(pcVar9 + 4) + 4);
      uVar3 = InterlockedDecrement((LONG *)((int)(pcVar9 + iVar1 + 4) + 4));
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*(int *)(pcVar9 + iVar1 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
    }
    iVar1 = param_1[1];
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      iVar1 = iVar1 + *(int *)(*(int *)(iVar1 + 4) + 4);
      if ((*(uint *)(iVar1 + 8) & 0x40000000) == 0) {
        LOCK();
        *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x8000000;
        UNLOCK();
      }
      else {
        uVar3 = InterlockedDecrement((LONG *)(iVar1 + 8));
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*(int *)(iVar1 + 4) + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    FUN_005d6870((undefined4 *)&stack0xffffff24);
    (*(code *)**(undefined4 **)pcVar7)("PostProcessing");
    (**(code **)(*(int *)pcVar7 + 8))("RadialBlurScale");
    iVar1 = (**(code **)(*(int *)pcVar7 + 0x10))("FrameBufferFilterTexture");
    if (param_1 + 0x29 != (int *)0x0) {
      param_1[0x29] = iVar1;
    }
    if (iVar1 != 0) {
      (**(code **)(*(int *)pcVar7 + 0x2c))();
    }
    param_1[0x28] = (int)pcVar7;
    if (pcStack_c0 != (char *)0x0) {
      piVar2 = (int *)(pcStack_c0 + *(int *)(*(int *)(pcStack_c0 + 4) + 4) + 4);
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  piVar2 = (int *)FUN_005fe280((int *)&stack0xffffff44,1,1,0xb,*(undefined4 *)(param_1[1] + 8),
                               (int *)0x0);
  iVar4 = *piVar2;
  if (iVar4 != param_1[0xd]) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
    }
    iVar4 = param_1[0xd];
    param_1[0xd] = *piVar2;
    if (iVar4 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (piStack_b8 != (int *)0x0) {
    piVar2 = (int *)(*(int *)(piStack_b8[1] + 4) + 4 + (int)piStack_b8);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    piStack_b8 = (int *)0x0;
  }
  if (iVar1 != 0) {
    InterlockedDecrement((LONG *)(iVar1 + 4));
  }
  return param_1;
}

