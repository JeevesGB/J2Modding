// FUN_004879d9 at 004879d9

void FUN_004879d9(void *param_1,size_t param_2,void *param_3)

{
  byte *pbVar1;
  int iVar2;
  void *_Dst;
  int iVar3;
  undefined1 local_120 [128];
  undefined1 local_a0 [128];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  int local_8;
  
  _memset(local_18,0,8);
  FID_conflict__memcpy(local_20,param_3,8);
  FID_conflict__memcpy(local_10,(void *)((int)param_3 + 4),8);
  FUN_004803fc(local_20,local_a0);
  FUN_004803fc(local_10,local_120);
  _Dst = _malloc(param_2);
  _memset(_Dst,0,param_2);
  iVar3 = ((int)param_2 / 8) * 8;
  FUN_00483004(param_1,_Dst,iVar3,local_a0,local_120,local_a0,local_18,0);
  if (iVar3 < 1) {
    if (iVar3 < (int)param_2) {
      local_8 = (int)param_1 - (int)_Dst;
      do {
        *(byte *)(iVar3 + (int)_Dst) =
             *(byte *)(iVar3 % 8 + (int)param_3) ^ ((byte *)(iVar3 + (int)_Dst))[local_8];
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)param_2);
    }
  }
  else if (iVar3 < (int)param_2) {
    do {
      pbVar1 = (byte *)(iVar3 + (int)_Dst);
      iVar2 = iVar3 + ((int)param_2 / 8) * -8;
      iVar3 = iVar3 + 1;
      *pbVar1 = pbVar1[(int)param_1 - (int)_Dst] ^ *(byte *)((int)param_1 + iVar2);
    } while (iVar3 < (int)param_2);
  }
  FID_conflict__memcpy(param_1,_Dst,param_2);
  _free(_Dst);
  return;
}

