// FUN_009c7ec8 at 009c7ec8

int __fastcall FUN_009c7ec8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  int local_8;
  
  iVar1 = FUN_0093e5b3(*(undefined4 *)(param_1 + 0x10),param_1 + 0x14);
  iVar3 = 0;
  if (-1 < iVar1) {
    FUN_008b71ee(*(undefined4 *)(param_1 + 8),0,4);
    ppuVar4 = &PTR_u_sharedres___ico_32x_Zone_RR_png_0048d304;
    local_8 = 4;
    do {
      uVar2 = FUN_0086b92a(2,ppuVar4[-2]);
      FUN_008b6c1f(*(undefined4 *)(param_1 + 8),iVar3,uVar2);
      FUN_009c7e22(*(undefined4 *)(param_1 + 8),iVar3,*ppuVar4);
      ppuVar4 = ppuVar4 + 3;
      iVar3 = iVar3 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    iVar1 = 0;
  }
  return iVar1;
}

