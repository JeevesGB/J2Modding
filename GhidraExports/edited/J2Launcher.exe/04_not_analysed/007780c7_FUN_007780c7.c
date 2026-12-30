// FUN_007780c7 at 007780c7

undefined4 __fastcall FUN_007780c7(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *unaff_EDI;
  
  uVar3 = 0;
  if (4 < param_1) {
    return 0;
  }
  do {
    if (param_1 == 0) {
      *unaff_EDI = (char)(uVar3 >> 8);
      unaff_EDI[1] = (char)uVar3;
      return 1;
    }
    bVar1 = *param_2;
    param_1 = param_1 + -1;
    param_2 = param_2 + 1;
    if ((bVar1 < 0x30) || (0x39 < bVar1)) {
      if ((bVar1 < 0x41) || (0x46 < bVar1)) {
        if (bVar1 < 0x61) {
          return 0;
        }
        if (0x66 < bVar1) {
          return 0;
        }
        uVar2 = bVar1 - 0x57;
      }
      else {
        uVar2 = bVar1 - 0x37;
      }
    }
    else {
      uVar2 = bVar1 - 0x30;
    }
    uVar3 = uVar3 << 4 | uVar2;
  } while( true );
}

