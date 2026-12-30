// FUN_004f4c24 at 004f4c24

void FUN_004f4c24(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_EAX;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  
  iVar3 = DAT_007992a8;
  iVar6 = *(int *)(DAT_007992a8 + 0x18);
  *(undefined4 *)(DAT_007992a8 + 0x1374) = 0;
  iVar5 = DAT_007a09f4;
  iVar4 = DAT_007a08e8;
  if (iVar6 == 2) {
    piVar1 = (int *)(DAT_007a08e8 + 0x434);
    if (((*piVar1 == 0) && (DAT_007a09f4 == 0)) && (param_1 == 0)) {
      *(undefined2 *)((int)in_EAX + 2) = 5;
    }
    if ((*piVar1 != 0) && (iVar5 == 0)) {
      *(undefined2 *)((int)in_EAX + 2) = 3;
    }
    if (*(int *)(iVar4 + 0x418) == 0) {
      if ((float)in_EAX[1] <= 10.0 && (float)in_EAX[1] != 10.0) {
        in_EAX[1] = 0x43340000;
      }
      goto LAB_004f4d3d;
    }
    if (10.0 < (float)in_EAX[1] || (float)in_EAX[1] == 10.0) goto LAB_004f4d3d;
    in_EAX[1] = 0x42f00000;
  }
  if (iVar6 == 0xb) {
    if (10.0 < (float)in_EAX[3] || (float)in_EAX[3] == 10.0) goto LAB_004f4d3d;
    in_EAX[3] = DAT_007733b0;
  }
  if (iVar6 == 0xc) {
    *(undefined2 *)((int)in_EAX + 2) = 100;
    if ((param_1 == 0) || ((float)in_EAX[1] != -1.0)) {
      if ((float)in_EAX[1] == -1.0) {
        in_EAX[1] = 0x42700000;
      }
    }
    else {
      in_EAX[1] = 0x42f00000;
    }
    *(undefined4 *)(DAT_007992b0 + 0x3c) = in_EAX[1];
  }
  if ((iVar6 == 9) || (iVar6 == 0x10)) {
    *(undefined2 *)((int)in_EAX + 2) = 10000;
  }
LAB_004f4d3d:
  puVar2 = (undefined4 *)(*(int *)(iVar3 + 0x1370) * 0x264 + 0x4c + iVar3);
  puVar8 = puVar2;
  for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *in_EAX;
    in_EAX = in_EAX + 1;
    puVar8 = puVar8 + 1;
  }
  puVar2[0x98] = 0;
  puVar2[5] = 0x3f800000;
  FUN_004f6fa0();
  puVar7 = (undefined1 *)((int)puVar2 + 0x3d);
  iVar6 = 8;
  do {
    *(undefined4 *)(puVar7 + 3) = 0;
    *(undefined4 *)(puVar7 + 0x123) = 0;
    puVar7[-1] = 0;
    *puVar7 = 0;
    puVar7[0x11f] = 0;
    puVar7[0x120] = 0;
    puVar7 = puVar7 + 0x24;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  *(int *)(iVar3 + 0x1370) = *(int *)(iVar3 + 0x1370) + 1;
  return;
}

