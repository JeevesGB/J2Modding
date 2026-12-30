// FUN_00566d60 at 00566d60

int * FUN_00566d60(int *param_1,int param_2,int *param_3,int *param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar4 = param_2;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 1;
  param_1[0x1b] = 1;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_2 = 1;
  piVar5 = param_1 + 0x25;
  do {
    *piVar5 = 0;
    piVar5[-1] = 0;
    piVar5[1] = 0;
    FUN_0040c864(1);
    puVar1 = (undefined2 *)*piVar5;
    *piVar5 = (int)(puVar1 + 1);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0;
    }
    piVar5 = piVar5 + 4;
    param_2 = param_2 + -1;
  } while (-1 < param_2);
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[9] = *param_3;
  param_1[10] = param_3[1];
  param_1[0xb] = *param_4;
  param_1[0xc] = param_4[1];
  param_1[0xd] = param_1[9];
  param_1[0xe] = param_1[10];
  param_1[0xf] = param_1[0xb];
  param_1[0x10] = param_1[0xc];
  param_1[5] = param_1[9];
  param_1[6] = param_1[10];
  param_1[7] = param_1[0xb];
  param_1[8] = param_1[0xc];
  param_1[0x11] = 0x3dcccccd;
  param_1[0x12] = 0x3dcccccd;
  param_1[1] = param_1[0x11];
  param_1[2] = param_1[0x12];
  param_1[3] = param_1[0x11];
  param_1[4] = param_1[0x12];
  *(undefined1 *)((int)param_1 + 0x53) = 0x37;
  *(undefined1 *)((int)param_1 + 0x52) = 0xff;
  *(undefined1 *)((int)param_1 + 0x51) = 0xff;
  *(undefined1 *)(param_1 + 0x14) = 0xff;
  *param_1 = iVar4;
  iVar6 = *(int *)(iVar4 + 0xfc);
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + iVar6 + 8));
  }
  FUN_0061a840(*(void **)(iVar4 + 0x100),&param_2,"Gadget_Projection",iVar6);
  iVar4 = param_2;
  if (param_2 != param_1[0x15]) {
    if (param_2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 8) + 4) + param_2 + 0xc));
    }
    iVar6 = param_1[0x15];
    param_1[0x15] = iVar4;
    if (iVar6 != 0) {
      piVar5 = (int *)(*(int *)(*(int *)(iVar6 + 8) + 4) + 8 + iVar6);
      uVar3 = InterlockedDecrement(piVar5 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar4 != 0) {
    piVar5 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
    uVar3 = InterlockedDecrement(piVar5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar4 = *param_1;
  iVar6 = *(int *)(iVar4 + 0xfc);
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + iVar6 + 8));
  }
  FUN_0061a840(*(void **)(iVar4 + 0x100),&param_2,"Gadget_Screen_Refresh",iVar6);
  iVar4 = param_2;
  if (param_2 != param_1[0x18]) {
    if (param_2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 8) + 4) + param_2 + 0xc));
    }
    iVar6 = param_1[0x18];
    param_1[0x18] = iVar4;
    if (iVar6 != 0) {
      piVar5 = (int *)(*(int *)(*(int *)(iVar6 + 8) + 4) + 8 + iVar6);
      uVar3 = InterlockedDecrement(piVar5 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar4 != 0) {
    piVar5 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
    uVar3 = InterlockedDecrement(piVar5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar4 = *param_1;
  iVar6 = *(int *)(iVar4 + 0xfc);
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + iVar6 + 8));
  }
  FUN_0061a840(*(void **)(iVar4 + 0x100),&param_2,"Gadget_Screen_Lines",iVar6);
  iVar4 = param_2;
  if (param_2 != param_1[0x16]) {
    if (param_2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 8) + 4) + param_2 + 0xc));
    }
    iVar6 = param_1[0x16];
    param_1[0x16] = iVar4;
    if (iVar6 != 0) {
      piVar5 = (int *)(*(int *)(*(int *)(iVar6 + 8) + 4) + 8 + iVar6);
      uVar3 = InterlockedDecrement(piVar5 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar4 != 0) {
    piVar5 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
    uVar3 = InterlockedDecrement(piVar5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar4 = *param_1;
  iVar6 = *(int *)(iVar4 + 0xfc);
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + iVar6 + 8));
  }
  FUN_0061a840(*(void **)(iVar4 + 0x100),&param_2,"Gadget_Screen_Linesbg",iVar6);
  iVar4 = param_2;
  if (param_2 != param_1[0x17]) {
    if (param_2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 8) + 4) + param_2 + 0xc));
    }
    iVar6 = param_1[0x17];
    param_1[0x17] = iVar4;
    if (iVar6 != 0) {
      piVar5 = (int *)(*(int *)(*(int *)(iVar6 + 8) + 4) + 8 + iVar6);
      uVar3 = InterlockedDecrement(piVar5 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar4 != 0) {
    piVar5 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
    uVar3 = InterlockedDecrement(piVar5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar4 = *param_1;
  iVar6 = *(int *)(iVar4 + 0xfc);
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + iVar6 + 8));
  }
  FUN_0061a840(*(void **)(iVar4 + 0x100),&param_2,"Gadget_Screen_Title",iVar6);
  iVar4 = param_2;
  if (param_2 != param_1[0x19]) {
    if (param_2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 8) + 4) + 0xc + param_2));
    }
    iVar6 = param_1[0x19];
    param_1[0x19] = iVar4;
    if (iVar6 != 0) {
      piVar5 = (int *)(*(int *)(*(int *)(iVar6 + 8) + 4) + 8 + iVar6);
      uVar3 = InterlockedDecrement(piVar5 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar4 != 0) {
    piVar5 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
    uVar3 = InterlockedDecrement(piVar5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar4 = FUN_005f3a20(*(int *)(*param_1 + 0x108),"promptfont",param_1 + 0x22,'\x01');
  if (iVar4 == 0) {
    param_1[0x22] = 0;
  }
  uVar2 = DAT_007698c0;
  uVar3 = (uint)((uint)param_1[0x2c] < (uint)param_1[0x2d]);
  if ((uint)param_1[uVar3 + 0x2c] < DAT_007698c0) {
    iVar4 = -uVar3;
    uVar3 = iVar4 + 1;
    param_1[iVar4 + 0x2d] = DAT_007698c0;
  }
  iVar4 = DAT_00796808;
  (param_1 + uVar3 * 4 + 0x24)[1] = param_1[uVar3 * 4 + 0x24];
  param_1[0x31] = 0x3f800000;
  param_1[0x2e] = -1;
  *(undefined1 *)((int)param_1 + 0xbf) = 0xff;
  *(undefined1 *)((int)param_1 + 0xbe) = 0xaa;
  *(undefined1 *)((int)param_1 + 0xbd) = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  param_1[0x30] = iVar4;
  uVar3 = (uint)((uint)param_1[0x1c] < (uint)param_1[0x1d]);
  if ((uint)param_1[uVar3 + 0x1c] < uVar2) {
    iVar4 = -uVar3;
    uVar3 = iVar4 + 1;
    param_1[iVar4 + 0x1d] = uVar2;
  }
  if (param_1 + uVar3 + 0x1a != &param_2) {
    param_1[uVar3 + 0x1a] = 1;
  }
  param_1[0x1e] = 0x3f800000;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 1;
  param_1[0x32] = 0;
  return param_1;
}

