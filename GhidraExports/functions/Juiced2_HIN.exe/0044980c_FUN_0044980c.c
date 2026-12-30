// FUN_0044980c at 0044980c

void FUN_0044980c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  *(int *)(param_1 + 0xc) = (int)*(float *)(DAT_007992b4 + 0xc);
  iVar3 = DAT_007992a4;
  uVar1 = *(uint *)(*(int *)(*(int *)(DAT_007992a4 + 0x34) + 0x278) + 0x7c);
  *(uint *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x34) + 0x278) + 0x80)
  ;
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (*(uint *)(param_1 + 0xc) != 0xffffffff) {
    if (*(uint *)(param_1 + 0xc) < uVar1) {
      FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTV_Challenge_Complete");
      iVar2 = DAT_007992a8;
      pcVar4 = "JTV_Challenge_Complete";
      puVar5 = (undefined4 *)(param_1 + 0x20);
      for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)pcVar4;
      *(char *)((int)puVar5 + 2) = pcVar4[2];
      if (*(int *)(iVar2 + 0x34) != 0) {
        iVar3 = FUN_00516b31(-1);
        FUN_00446b5b(iVar3);
      }
    }
    else {
      iVar3 = *(int *)(DAT_007a08e8 + 0x48);
      iVar2 = FUN_0040182e();
      if (iVar2 != 0) {
        FUN_00420333(iVar3,0,1,0);
      }
      FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTV_Challenge_Failed");
      pcVar4 = "JTV_Challenge_Failed";
      pcVar6 = (char *)(param_1 + 0x20);
      for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar6 = pcVar6 + 4;
      }
      *pcVar6 = *pcVar4;
      iVar3 = FUN_00516b31(-1);
      iVar3 = FUN_0051b07e(iVar3);
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0x50) = 1;
      }
    }
  }
  return;
}

