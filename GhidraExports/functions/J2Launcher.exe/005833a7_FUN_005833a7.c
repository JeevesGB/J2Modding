// FUN_005833a7 at 005833a7

undefined4 __thiscall
FUN_005833a7(int param_1,byte *param_2,int param_3,int param_4,char param_5,char param_6)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  uint _Size;
  char local_30 [32];
  char local_10 [12];
  
  iVar2 = param_3;
  _Size = param_3 / param_4 + 2 + param_3 * 3;
  if (param_5 != '\0') {
    _Size = _Size * 3;
  }
  _Dst = operator_new(_Size);
  *(void **)(param_1 + 0x1400) = _Dst;
  if (_Dst != (void *)0x0) {
    _memset(_Dst,0,_Size);
    param_3 = 0;
    if (0 < iVar2) {
      iVar1 = 1 - (int)param_2;
      do {
        if (param_6 == '\0') {
          _memset(local_30,0,0x20);
        }
        else {
          _sprintf(local_30,&DAT_00c66cd0,param_3);
        }
        if (param_5 == '\0') {
          _sprintf(local_10,s__s_02X_00c66cbc,local_30,(uint)*param_2);
        }
        else {
          _sprintf(local_10,s__s_02X__c__00c66cc4,local_30,(uint)*param_2);
        }
        FUN_005d8630(*(undefined4 *)(param_1 + 0x1400),local_10);
        if ((0 < param_3) && ((int)(param_2 + iVar1) % param_4 == 0)) {
          FUN_005d8630(*(undefined4 *)(param_1 + 0x1400),&DAT_00c66cb8);
        }
        param_3 = param_3 + 1;
        param_2 = param_2 + 1;
      } while (param_3 < iVar2);
    }
  }
  return *(undefined4 *)(param_1 + 0x1400);
}

