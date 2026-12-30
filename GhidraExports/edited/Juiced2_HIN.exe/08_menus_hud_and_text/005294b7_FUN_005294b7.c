// FUN_005294b7 at 005294b7

void __fastcall FUN_005294b7(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  float fVar4;
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00570730(param_1,local_18,"%d_Menu");
  FUN_0056a1a0(local_18,0);
  iVar2 = FUN_00555d30();
  if (iVar2 != 0) {
    iVar3 = FUN_00555d30();
    iVar2 = *(int *)(unaff_EDI + 0xc);
    iVar3 = (int)*(float *)(iVar3 + 0x10c);
    if (iVar2 == 1) {
      *(int *)(unaff_EDI + 0x14) = iVar3;
      if ((iVar3 < 0) || (2 < iVar3)) {
        *(undefined4 *)(unaff_EDI + 0x10) = 1;
      }
      else {
        *(undefined4 *)(unaff_EDI + 0x10) = 0;
      }
    }
    uVar1 = (undefined1)iVar3;
    if (iVar2 == 2) {
      *(undefined1 *)(unaff_EDI + 0x18) = uVar1;
    }
    if (iVar2 == 3) {
      *(undefined1 *)(unaff_EDI + 0x19) = uVar1;
    }
    if (iVar2 == 4) {
      if (*(int *)(unaff_EDI + 0x14) == 0xc) {
        *(undefined1 *)(unaff_EDI + 0x1a) = 100;
        fVar4 = (float)iVar3;
      }
      else {
        fVar4 = -1.0;
        *(undefined1 *)(unaff_EDI + 0x1a) = uVar1;
      }
      *(float *)(unaff_EDI + 0x24) = fVar4;
    }
    if (iVar2 == 5) {
      *(int *)(unaff_EDI + 0x1c) = iVar3;
    }
    if (iVar2 == 6) {
      *(undefined1 *)(unaff_EDI + 0x20) = uVar1;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

