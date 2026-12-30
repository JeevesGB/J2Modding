// FUN_0054089d at 0054089d

void FUN_0054089d(undefined4 param_1,uint param_2,short *param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int local_1a4 [2];
  undefined4 local_19c;
  uint local_198;
  int iStack_194;
  short *local_190;
  int local_18c;
  int local_188;
  undefined1 local_184 [380];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (((param_2 & 0xf0000000) == 0xe0000000) && (param_3 != (short *)0x0)) {
    psVar2 = param_3;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    if ((uint)((int)psVar2 - (int)(param_3 + 1) >> 1) < 0x10) {
      local_18c = FUN_0053d94f(param_1,param_2,local_184,&local_188);
      if (local_18c == 0) {
        local_1a4[0] = local_188;
        local_19c = param_1;
        local_198 = param_2;
        local_190 = param_3;
        iStack_194 = local_18c;
        FUN_00559fcb(0xfe,0x23007,local_1a4,0x18,0);
        iVar3 = FUN_0053be65(param_1,param_2,1,&local_188);
        if (-1 < iVar3) {
          iVar3 = local_188 * 0x1a0;
          _RtlStringCbCopyW_12(&DAT_00a6f08c + local_188 * 0x68,0x20,param_3);
          *(undefined2 *)(&DAT_00a6f0aa + iVar3) = 0;
          FUN_005091af(0xe,1 << ((byte)local_188 & 0x1f));
        }
      }
      goto LAB_005409ba;
    }
  }
  local_18c = 0x57;
LAB_005409ba:
  FUN_0045228a();
  return;
}

