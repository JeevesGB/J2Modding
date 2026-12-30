// FUN_004634ce at 004634ce

void FUN_004634ce(int *param_1,undefined4 param_2,undefined4 param_3,char *param_4,int param_5,
                 char *param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
  puVar5 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar5 = puVar2;
  }
  *puVar5 = param_3;
  FUN_0040cb25(param_4);
  puVar5[1] = param_2;
  if (param_6 != (char *)0x0) {
    FUN_0040cb25(param_6);
  }
  iVar4 = param_1[2];
  if (param_1[1] == *param_1 + iVar4 * 4) {
    uVar3 = ((uint)(iVar4 * 3) >> 1) + 1;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    FUN_00454990(uVar3);
  }
  piVar1 = (int *)param_1[1];
  param_1[1] = (int)(piVar1 + 1);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)puVar5;
  }
  if ((param_1[1] - *param_1 & 0xfffffffcU) == 4) {
    iVar4 = __stricmp(param_4,"NONE");
    if (iVar4 != 0) {
      param_1[4] = param_1[4] ^ (param_5 * 2 ^ param_1[4]) & 2U;
    }
  }
  return;
}

