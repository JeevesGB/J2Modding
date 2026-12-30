// FUN_004ab0c0 at 004ab0c0

void __fastcall FUN_004ab0c0(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int unaff_EDI;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint local_64 [4];
  undefined4 local_54;
  uint local_50;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0040c3c2(local_64);
  FUN_00554130(unaff_EDI);
  local_50 = 0;
  if (*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x68) + -4 +
                      ((*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2) - local_50) * 4);
      FUN_00570730(*(int *)(param_1 + 0x68),local_4c,"%s %s");
      FUN_00444caf(local_64);
      fVar1 = (float)(int)local_50;
      if ((int)local_50 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_005545b0(*(void **)(iVar2 + 8),unaff_EDI,local_64,fVar1);
      local_50 = local_50 + 1;
    } while (local_50 < (uint)(*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2));
  }
  uVar3 = 0;
  if (*(int *)(unaff_EDI + 0x194) - *(int *)(unaff_EDI + 400) >> 2 != 0) {
    local_50 = 0x64ffffff;
    local_54 = 0x96ffffff;
    do {
      uVar4 = local_50;
      FUN_00553e50(unaff_EDI);
      FUN_0043354a((void *)0x0,uVar4);
      uVar5 = local_54;
      FUN_00553e50(unaff_EDI);
      FUN_0043354a((void *)0x1,uVar5);
      iVar2 = FUN_00553e50(unaff_EDI);
      *(undefined4 *)(iVar2 + 0x104) = 1;
      iVar6 = 1;
      iVar2 = FUN_00553e50(unaff_EDI);
      FUN_00433572(iVar2,iVar6);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(unaff_EDI + 0x194) - *(int *)(unaff_EDI + 400) >> 2));
  }
  if (local_64[0] != 0) {
    FUN_0056e3b0(local_64[0]);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

