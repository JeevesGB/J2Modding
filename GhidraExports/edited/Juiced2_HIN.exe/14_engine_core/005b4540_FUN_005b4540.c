// FUN_005b4540 at 005b4540

void __fastcall FUN_005b4540(undefined4 param_1,float *param_2,int param_3)

{
  float *pfVar1;
  bool bVar2;
  int in_EAX;
  
  pfVar1 = (float *)(param_3 + 0x62c + in_EAX * 0x3c);
  if ((((*(float *)(param_3 + 0x62c + in_EAX * 0x3c) == *param_2) && (pfVar1[1] == param_2[1])) &&
      (pfVar1[2] == param_2[2])) && (pfVar1[3] == param_2[3])) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  *pfVar1 = *param_2;
  pfVar1[1] = param_2[1];
  pfVar1[2] = param_2[2];
  pfVar1[3] = param_2[3];
  if (!bVar2) {
    DAT_007a0cb4 = DAT_007a0cb4 + 1;
  }
  return;
}

