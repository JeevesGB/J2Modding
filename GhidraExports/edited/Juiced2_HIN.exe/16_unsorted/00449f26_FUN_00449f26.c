// FUN_00449f26 at 00449f26

void FUN_00449f26(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  
  iVar1 = DAT_007992b4;
  *(float *)(param_1 + 0xc) = (float)(int)*(float *)(DAT_007992b4 + 4);
  iVar2 = DAT_007992a8;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x154);
  iVar2 = *(int *)(iVar2 + 0x18);
  if ((iVar2 != 3) && (iVar2 != 1)) {
    iVar1 = *(int *)(param_1 + 0x1c) + 0x5c;
    if (iVar2 == 6) {
      *(undefined4 *)(param_1 + 0xc) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
      FUN_0047f22c(iVar1);
      FUN_0056a230("TIME",0);
    }
    else {
      FUN_0047f22c(iVar1);
      FUN_0056a3d0("TIME",0);
    }
    goto LAB_0044a05b;
  }
  FUN_0047f22c(*(int *)(param_1 + 0x1c) + 0x5c);
  FUN_0056a230("TIME",0);
  iVar2 = FUN_004f6235(DAT_007992a4,0);
  if (*(int *)(iVar2 + 0xc) == 0) {
    if ((*(int *)(DAT_007992a8 + 0x18) == 3) || (*(int *)(DAT_007992a8 + 0x18) == 1))
    goto LAB_0044a049;
  }
  else {
    iVar2 = *(int *)(DAT_007992b4 + 0x1c);
    if ((iVar2 == 5) || ((iVar2 == 4 || (iVar2 == 6)))) {
LAB_0044a049:
      FUN_00564870(*(int *)(param_1 + 0x1c),-1);
    }
  }
  FUN_00546120();
LAB_0044a05b:
  iVar1 = FUN_004f6235(DAT_007992a4,0);
  iVar2 = DAT_007a08e8;
  if (*(int *)(iVar1 + 0xc) == 0) {
    FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTV_Challenge_Complete");
    iVar1 = DAT_007a08e8;
    pcVar3 = "JTV_Challenge_Complete";
    puVar5 = (undefined4 *)(param_1 + 0x24);
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar5 = puVar5 + 1;
    }
    *(undefined2 *)puVar5 = *(undefined2 *)pcVar3;
    *(char *)((int)puVar5 + 2) = pcVar3[2];
    if (*(int *)(iVar1 + 0x418) != 0) {
      iVar2 = FUN_00516b31(-1);
      FUN_00446b5b(iVar2);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 0;
    iVar2 = *(int *)(iVar2 + 0x48);
    iVar1 = FUN_0040182e();
    if (iVar1 != 0) {
      FUN_00420333(iVar2,0,1,0);
    }
    FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTV_Challenge_Failed");
    pcVar3 = "JTV_Challenge_Failed";
    pcVar4 = (char *)(param_1 + 0x24);
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar4 = pcVar4 + 4;
    }
    *pcVar4 = *pcVar3;
  }
  return;
}

