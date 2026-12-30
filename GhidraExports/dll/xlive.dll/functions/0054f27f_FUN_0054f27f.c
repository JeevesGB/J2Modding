// FUN_0054f27f at 0054f27f

void FUN_0054f27f(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 local_1b8 [32];
  undefined1 local_198 [4];
  undefined1 local_194 [268];
  undefined1 local_88;
  undefined1 local_87 [127];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_88 = 0;
  memset(local_87,0,0x7f);
  puVar1 = param_1 + 4;
  puVar3 = (undefined1 *)FUN_0054d5bb(*puVar1);
  if (puVar3 != (undefined1 *)0x0) {
    if (param_1[3] != 0) {
      FUN_0054d7f3(puVar3);
      iVar4 = FUN_0054efa2(*param_1,puVar1,param_1[0x93],0x800,0,*puVar1,local_1b8);
      if (iVar4 < 0) goto LAB_0054f3d0;
    }
    FUN_0054d8a0();
    pcVar2 = (char *)(param_1 + 0x82);
    puVar6 = puVar3;
    if (*pcVar2 != '\0') {
      FUN_00547ca0(&local_88,0x80,&DAT_00405d14,pcVar2);
      puVar6 = &local_88;
    }
    iVar4 = FUN_0054d8ca(puVar6);
    if ((((-1 < iVar4) &&
         (iVar4 = FUN_0054efa2(*param_1,puVar1,param_1[0x93],0,0,*puVar1,local_198), -1 < iVar4)) &&
        (iVar4 = FID_conflict__StringCchCopyA_12(param_1[1],param_1[2],local_194), -1 < iVar4)) &&
       (*pcVar2 != '\0')) {
      pcVar5 = "\\??\\%s:";
      if (param_2 == 0) {
        pcVar5 = "\\System??\\%s:";
      }
      FUN_00547ca0(&local_88,0x80,pcVar5,pcVar2);
      FUN_0054d503(&local_88,puVar3);
    }
  }
LAB_0054f3d0:
  FUN_0045228a();
  return;
}

