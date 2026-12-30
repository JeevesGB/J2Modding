// FUN_009980da at 009980da

void FUN_009980da(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char *pcVar1;
  
  if (9 < param_5) {
    if (param_5 < 0xc) {
      FUN_00547c82(param_1,param_2,L"//pics/u:%016I64x/%08x/gamerpic.%x",param_3,param_4,0xfffe0700,
                   param_5);
    }
    else if ((0xc < param_5) && (param_5 < 0x10)) {
      if (param_5 == 0xf) {
        pcVar1 = "-body";
      }
      else {
        pcVar1 = "pic-l";
        if (param_5 != 0xd) {
          pcVar1 = "pic-s";
        }
      }
      FUN_00547c82(param_1,param_2,L"//avatar/u:%016I64x/avatar%hs.png",param_3,param_4,pcVar1);
    }
  }
  *(undefined2 *)(param_1 + -2 + param_2 * 2) = 0;
  return;
}

