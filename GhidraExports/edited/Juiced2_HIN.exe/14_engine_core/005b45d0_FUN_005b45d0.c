// FUN_005b45d0 at 005b45d0

void __fastcall FUN_005b45d0(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  int in_EAX;
  
  fVar3 = DAT_007d4714;
  iVar1 = param_2 + in_EAX * 0x3c;
  if ((*(float *)(param_2 + 0x624 + in_EAX * 0x3c) == 1.0) &&
     (*(float *)(iVar1 + 0x628) == DAT_007d4714)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  *(undefined4 *)(iVar1 + 0x624) = 0x3f800000;
  *(float *)(iVar1 + 0x628) = fVar3;
  if (bVar2) {
    DAT_007a0cb4 = DAT_007a0cb4 + 1;
  }
  return;
}

