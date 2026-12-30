// Ordinal_5265 at 004d679c

undefined4 Ordinal_5265(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0xd679c  5265   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar2 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,1);
    if (((iVar1 == 0) ||
        (((((param_2 != 0xfe && (param_2 != 0xfc)) && (param_2 != 0xfb)) &&
          ((((param_2 != 0xf9 && (param_2 != 0xf8)) &&
            ((param_2 != 0xf7 && ((param_2 != 0xf6 && (param_2 != 0xf5)))))) && (param_2 != 0xf4))))
         && ((((param_2 != 0xf3 && (param_2 != 0xee)) && (param_2 != 0xeb)) &&
             ((param_2 != 0xea && (param_2 != 0xe2)))))))) || (param_3 == 0)) {
      uVar2 = 0x57;
    }
    else {
      uVar2 = FUN_0053d016(param_1,param_2,param_3);
    }
  }
  return uVar2;
}

