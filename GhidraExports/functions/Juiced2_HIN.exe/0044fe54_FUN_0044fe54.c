// FUN_0044fe54 at 0044fe54

void __thiscall FUN_0044fe54(void *this,int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  void *this_00;
  undefined4 extraout_ECX;
  char *unaff_EDI;
  
  uVar3 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  fVar1 = *(float *)(*(int *)(param_1 + 0x274) + 0x18);
  fVar2 = (float)(&DAT_0076c918)[(int)*(float *)(*(int *)(param_1 + 0x274) + 0x1c) * 3];
  FUN_00407ccd(this,(int)fVar1);
  FUN_00407ccd(this_00,(int)(fVar2 * fVar1));
  FUN_00570730(extraout_ECX,unaff_EDI,"%s (%s)");
  __security_check_cookie(uVar3 ^ (uint)&stack0xfffffffc);
  return;
}

