// FUN_00427872 at 00427872

void __fastcall FUN_00427872(int param_1)

{
  undefined4 *this;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  int unaff_ESI;
  undefined1 local_11c [16];
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  this = (undefined4 *)(unaff_ESI + 0x60);
  *this = *(undefined4 *)(iVar1 + 0x1f0);
  *(undefined4 *)(unaff_ESI + 100) = *(undefined4 *)(iVar1 + 0x200);
  *(undefined4 *)(unaff_ESI + 0x68) = *(undefined4 *)(iVar1 + 0x210);
  piVar2 = FUN_00414bc8(param_1);
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  puVar3 = (undefined4 *)FUN_00418fce(this,local_11c);
  *this = *puVar3;
  *(undefined4 *)(unaff_ESI + 100) = puVar3[1];
  *(undefined4 *)(unaff_ESI + 0x68) = puVar3[2];
  *(float *)(unaff_ESI + 100) = *(float *)(unaff_ESI + 100) + DAT_007967f8;
  FUN_00570730(extraout_ECX,local_10c,"# Setting collision PT - ( %f, %f, %f ) #\n");
  FUN_004320d2();
  if (iVar1 != 0) {
    FUN_0056f0d0();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

