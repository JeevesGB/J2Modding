// FUN_00407ccd at 00407ccd

void __thiscall FUN_00407ccd(void *this,int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar2;
  char *unaff_ESI;
  undefined **ppuVar3;
  undefined1 local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00407d83(this,param_1,(int)local_28);
  iVar1 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
  uVar2 = extraout_ECX;
  if (iVar1 != 1) {
    iVar1 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
    uVar2 = extraout_ECX_00;
    if (iVar1 != 2) {
      iVar1 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
      uVar2 = extraout_ECX_01;
      if (iVar1 != 4) {
        ppuVar3 = &PTR_s___COLOR___half4_ret___tex2D__Bas_00717190;
        goto LAB_00407d30;
      }
    }
  }
  ppuVar3 = (undefined **)&DAT_00717188;
LAB_00407d30:
  FUN_00570730(uVar2,unaff_ESI,(char *)ppuVar3);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

