// FUN_004ac751 at 004ac751

void FUN_004ac751(int param_1)

{
  void *this;
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  int local_5c;
  int local_58;
  int local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00457ee7();
  if (iVar1 != 0) {
    local_5c = 0;
    piVar2 = (int *)FUN_004012fd();
    *(undefined4 *)(*piVar2 + 0x38) = 1;
    if (local_58 != 0) {
      FUN_0056f0d0();
    }
    FUN_004012fd();
    iVar1 = FUN_0063e980();
    if (local_58 != 0) {
      FUN_0056f0d0();
    }
    if (iVar1 != 0) {
      FUN_004012fd();
      iVar1 = *(int *)(DAT_007a08e8 + 4);
      this = *(void **)(iVar1 + 0x10);
      FUN_0040c3a8();
      FUN_0061a840(this,&local_58,"image",iVar1);
      FUN_0040c639();
      FUN_0040c61c(&local_58);
      if (local_54 != 0) {
        FUN_0056f0d0();
      }
      piVar2 = (int *)FUN_004012fd();
      if (*(int *)(*piVar2 + 0xc) == 2) {
        FUN_0063efd0();
      }
      if (local_54 != 0) {
        FUN_0056f0d0();
      }
    }
    FUN_00548490(param_1,&local_5c);
    FUN_0040c61c(&local_5c);
    goto LAB_004ac8a4;
  }
  FUN_00462b98();
  FUN_00570730(extraout_ECX,local_50,"Carmenulogos_%s");
  iVar1 = FUN_00548270(local_50);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x130) == 0) goto LAB_004ac8a4;
    iVar1 = __stricmp(local_50,*(char **)(*(int *)(param_1 + 0x130) + 0x10));
    if (iVar1 == 0) goto LAB_004ac8a4;
    local_54 = 1;
  }
  else {
    local_54 = 0;
  }
  FUN_0047f22c(param_1 + 0x5c);
LAB_004ac8a4:
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

