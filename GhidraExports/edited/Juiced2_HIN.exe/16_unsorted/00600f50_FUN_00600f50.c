// FUN_00600f50 at 00600f50

int __fastcall
FUN_00600f50(void *param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  void *pvVar2;
  undefined4 extraout_ECX;
  
  iVar1 = (int)(param_2 - (int)param_1) / 0xd8;
  if (0x10 < iVar1) {
    while (param_4 != 0) {
      param_4 = param_4 + -1;
      iVar1 = FUN_006013b0(param_2 + -0xd8,
                           (int)(((int)(param_2 - (int)param_1) / 0x1b0) * 0xd8 + (int)param_1));
      FUN_0060b7a0(extraout_ECX,(undefined8 *)(iVar1 + 0xc));
      pvVar2 = (void *)FUN_00601480(param_1);
      FUN_00600f50(pvVar2,param_2,0,param_4,param_5);
      param_2 = (uint)pvVar2;
      if (((int)pvVar2 - (int)param_1) / 0xd8 < 0x11) {
        return ((int)pvVar2 - (int)param_1) * 0x4bda12f7;
      }
    }
    iVar1 = FUN_00601830((int)param_1,param_2,param_5);
  }
  return iVar1;
}

