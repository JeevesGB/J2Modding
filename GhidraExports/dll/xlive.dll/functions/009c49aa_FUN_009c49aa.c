// FUN_009c49aa at 009c49aa

uint __fastcall FUN_009c49aa(int param_1)

{
  uint uVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_005431b5(*(int *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = 0x8000ffff;
  }
  else {
    iVar2 = FUN_00543191(*(int *)(param_1 + 0x34) * 0x18 + 8);
    *(int *)(param_1 + 0x38) = iVar2;
    if (iVar2 == 0) {
      uVar1 = 0x8007000e;
    }
    else {
      uVar1 = FUN_0053bdeb(*(undefined4 *)(param_1 + 0x2c),2,&local_c);
      if (-1 < (int)uVar1) {
        uVar1 = FUN_00980c79(local_c,local_8,*(undefined2 *)(param_1 + 0x34),
                             *(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x34) * 0x18 + 8,
                             *(undefined4 *)(param_1 + 0x38),param_1 + 8);
        if (uVar1 == 0x3e5) {
          uVar1 = 0x8000000a;
        }
        else if (0 < (int)uVar1) {
          uVar1 = uVar1 & 0xffff | 0x80070000;
        }
      }
    }
  }
  return uVar1;
}

