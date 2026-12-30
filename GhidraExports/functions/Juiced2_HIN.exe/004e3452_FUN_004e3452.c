// FUN_004e3452 at 004e3452

void FUN_004e3452(void)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar3;
  undefined4 extraout_ECX_03;
  int unaff_EDI;
  undefined4 local_28;
  undefined4 local_24;
  char local_20 [12];
  char local_14 [12];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  piVar1 = *(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (piVar1 != (int *)0x0) {
    FUN_0056f0c0();
  }
  if (((*(int *)(unaff_EDI + 0x94) == 0) || (*(int *)(unaff_EDI + 0x98) == 0)) ||
     (iVar2 = *(int *)(unaff_EDI + 0x90), iVar2 == 0)) goto LAB_004e359d;
  local_28 = 0;
  local_24 = 0;
  if (iVar2 == 1) {
    (**(code **)(*piVar1 + 0x3c))(&local_28,&local_24);
    uVar3 = extraout_ECX_02;
LAB_004e3543:
    FUN_00570730(uVar3,local_14,"X : %3.1f");
    FUN_00570730(extraout_ECX_03,local_20,"Y : %3.1f");
  }
  else {
    if (iVar2 == 2) {
      (**(code **)(*piVar1 + 0x40))(&local_28,&local_24);
      uVar3 = extraout_ECX_01;
      goto LAB_004e3543;
    }
    if (iVar2 == 3) {
      (**(code **)(*piVar1 + 0x44))();
      FUN_00570730(extraout_ECX,local_14,"R : %3.1f");
      FUN_00570730(extraout_ECX_00,local_20," ");
      FUN_0047f22c(*(int *)(unaff_EDI + 0x98) + 0x5c);
    }
  }
  FUN_00564960();
  FUN_00564960();
LAB_004e359d:
  if (piVar1 != (int *)0x0) {
    FUN_0056f0d0();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

