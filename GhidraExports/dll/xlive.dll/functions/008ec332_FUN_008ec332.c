// FUN_008ec332 at 008ec332

undefined4 FUN_008ec332(ushort *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = FUN_0096e3d6();
  uVar3 = 0;
  if (param_1 == (ushort *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    do {
      if ((byte)(&DAT_00a69cb0)[uVar3 * 8] == uVar1) {
        StringCchCopyNW(param_1,param_2,*(ushort **)(uVar3 * 8 + 0xa69cb4),param_2);
        break;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0xc);
    if (uVar3 == 0xc) {
      uVar2 = 0x80004005;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

