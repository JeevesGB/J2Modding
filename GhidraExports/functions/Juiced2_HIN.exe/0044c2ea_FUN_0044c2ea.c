// FUN_0044c2ea at 0044c2ea

void __thiscall FUN_0044c2ea(void *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if ((int)this < (*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34)) / 0x30) {
    iVar1 = FUN_0041c36f(0x30,(uint)this);
    iVar1 = *(int *)(*(int *)(iVar1 + 0xc) + 0x278);
    pvVar2 = (void *)(*(int *)(iVar1 + 0x7c) + *(int *)(iVar1 + 0x5c));
    FUN_00407d83(pvVar2,(int)pvVar2,(int)local_50);
    FUN_00564960();
    FUN_00570730(extraout_ECX,local_50,"x%.1f");
    FUN_00564960();
    iVar1 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
    iVar1 = *(int *)((1 - **(int **)(iVar1 + 0x274)) * 0x80 + 0x34 + DAT_007992a4);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0x278);
      pvVar2 = (void *)(*(int *)(iVar1 + 0x7c) + *(int *)(iVar1 + 0x5c));
      FUN_00407d83(pvVar2,(int)pvVar2,(int)local_50);
      FUN_00564960();
      FUN_00570730(extraout_ECX_00,local_50,"x%.1f");
      FUN_00564960();
    }
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

