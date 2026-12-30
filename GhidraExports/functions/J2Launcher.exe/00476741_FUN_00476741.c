// FUN_00476741 at 00476741

int FUN_00476741(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  
  if (((param_2 == 0) || (param_1 == 0)) || (param_3 < 1)) {
    param_1 = 0;
  }
  else {
    iVar2 = 0;
    if (0 < param_3) {
      do {
        uVar1 = FUN_00476681(*(byte *)(iVar2 + param_2) >> 4);
        *(undefined1 *)(extraout_EDX + extraout_ECX * 2) = uVar1;
        uVar1 = FUN_00476681(*(byte *)(extraout_ECX + param_2) & 0xf);
        *(undefined1 *)(extraout_EDX_00 + 1 + extraout_ECX_00 * 2) = uVar1;
        iVar2 = extraout_ECX_00 + 1;
        param_1 = extraout_EDX_00;
      } while (iVar2 < param_3);
    }
    *(undefined1 *)(param_1 + param_3 * 2) = 0;
  }
  return param_1;
}

