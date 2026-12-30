// FUN_00922052 at 00922052

int __thiscall FUN_00922052(int *param_1,int *param_2,float *param_3,int param_4,float *param_5)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  void *_Dst;
  float *pfVar5;
  undefined1 local_60 [4];
  void *local_5c;
  int local_54;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_38;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [4];
  undefined1 *local_8;
  
  pfVar2 = param_5;
  FUN_0091dd5c();
  iVar3 = FUN_0091dddc();
  if (iVar3 < 0) {
    FUN_0091ddb9();
    return iVar3;
  }
  pfVar5 = param_3 + 1;
  iVar3 = FUN_0091de6e(*param_3 * *param_5,*pfVar5 * param_5[1]);
  if (iVar3 < 0) goto LAB_009220bc;
  *param_1 = 0;
  param_5 = (float *)0x0;
  if (0 < param_4) {
    do {
      pfVar4 = pfVar5 + 6;
      if (param_4 + -1 <= (int)param_5) {
        pfVar4 = param_3;
      }
      local_8 = local_60;
      local_2c = pfVar5[-1] * *pfVar2;
      local_28 = *pfVar5 * pfVar2[1];
      local_24 = pfVar5[1] * *pfVar2;
      local_20 = pfVar5[2] * pfVar2[1];
      local_1c = pfVar5[3] * *pfVar2;
      local_18 = pfVar5[4] * pfVar2[1];
      local_14 = *pfVar4 * *pfVar2;
      local_10 = pfVar4[1] * pfVar2[1];
      *param_1 = *param_1 + 4;
      param_1[0xe] = local_54;
      FUN_00920ca9(&local_2c,local_c);
      param_5 = (float *)((int)param_5 + 1);
      pfVar5 = pfVar5 + 7;
    } while ((int)param_5 < param_4);
  }
  iVar1 = local_54 + -3;
  param_1[9] = iVar1;
  if (iVar1 < 1) {
LAB_0092215f:
    iVar3 = 0;
  }
  else {
    _Dst = (void *)FUN_00936e15(local_54 << 3);
    param_1[1] = (int)_Dst;
    if (_Dst != (void *)0x0) {
      param_1[10] = local_4c;
      param_1[2] = local_54;
      param_1[0xb] = local_48;
      param_1[0xc] = local_44;
      param_1[0xd] = local_40;
      memcpy(_Dst,local_5c,local_54 << 3);
      if ((local_38 != 0) && (iVar3 = (**(code **)(*param_2 + 0xd0))(), iVar3 != 0))
      goto LAB_0092215f;
      FUN_0091d40d();
      param_4 = 0;
      if (0 < param_1[2]) {
        do {
          iVar3 = FUN_0091d476(*(undefined4 *)(param_4 * 8 + (int)local_5c),
                               *(undefined4 *)(param_4 * 8 + 4 + (int)local_5c));
          if (iVar3 < 0) {
            FUN_0091d452();
            goto LAB_009220bc;
          }
          param_4 = param_4 + 1;
        } while (param_4 < param_1[2]);
      }
      iVar3 = FUN_00936e15(iVar1 * 6);
      param_1[3] = iVar3;
      if (iVar3 != 0) {
        param_1[4] = iVar1 * 3;
        FUN_00920ace();
        iVar3 = FUN_00920b2a(iVar3,iVar1 * 6,0);
        FUN_0091d452();
        goto LAB_009220bc;
      }
      FUN_0091d452();
    }
    iVar3 = -0x7ff8fff2;
  }
LAB_009220bc:
  FUN_0091ddb9();
  return iVar3;
}

