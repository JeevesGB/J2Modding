// FUN_005480f7 at 005480f7

undefined1 FUN_005480f7(int param_1,uint param_2)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (((param_2 & 0x3fff) < 0x50) ||
     ((((param_2 == 0x63e83fff || (param_2 == 0x63e83ffe)) || (param_2 == 0x63e83ffd)) &&
      (param_1 != -0x1f82f)))) {
    uVar1 = 1;
  }
  return uVar1;
}

