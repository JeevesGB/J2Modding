// FUN_004ab630 at 004ab630

void __fastcall FUN_004ab630(int param_1)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int unaff_ESI;
  uint uVar5;
  int local_a0 [4];
  int local_90;
  char local_8c [64];
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_90 = param_1;
  FUN_0040c3c2(local_a0);
  FUN_00554130(param_1);
  uVar4 = extraout_ECX;
  uVar5 = 0;
  if (*(int *)(unaff_ESI + 0x4c) - *(int *)(unaff_ESI + 0x48) >> 2 != 0) {
    do {
      uVar1 = uVar5 + 1;
      FUN_00570730(uVar4,local_8c,"GadgetIcons_Num_%02d");
      iVar3 = FUN_004a99a3();
      if (*(int *)(iVar3 + 8) == 3) {
        FUN_00570730(extraout_ECX_00,local_4c,"%s");
      }
      else {
        FUN_00570730(extraout_ECX_00,local_4c,"%s %d");
      }
      FUN_00444caf(local_a0);
      fVar2 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      FUN_00554d50(local_90,local_8c,local_8c,0,fVar2,(char *)0x0,local_a0[0],-1);
      uVar4 = extraout_ECX_01;
      uVar5 = uVar1;
    } while (uVar1 < (uint)(*(int *)(unaff_ESI + 0x4c) - *(int *)(unaff_ESI + 0x48) >> 2));
  }
  if (local_a0[0] != 0) {
    FUN_0056e3b0(local_a0[0]);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

