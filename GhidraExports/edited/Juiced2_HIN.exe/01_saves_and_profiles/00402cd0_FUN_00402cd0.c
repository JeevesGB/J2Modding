// FUN_00402cd0 at 00402cd0

undefined4 __fastcall FUN_00402cd0(undefined4 param_1,int param_2,int param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  bool bVar4;
  
  if (in_EAX == 0) {
    pfVar1 = (float *)(param_2 * 0x44 + 0x4b4 + param_3);
    fVar2 = *pfVar1;
    bVar4 = param_4 < *pfVar1;
  }
  else {
    fVar2 = *(float *)((in_EAX * 0x3c + param_2) * 0x44 + 0x4b4 + param_3);
    bVar4 = fVar2 < param_4;
  }
  if (bVar4 || param_4 == fVar2) {
    iVar3 = param_2 + in_EAX * 0x3c;
    *(float *)(iVar3 * 0x44 + 0x4b4 + param_3) = param_4;
    *(undefined4 *)(param_3 + 4 + iVar3 * 4) = 1;
  }
  return 1;
}

