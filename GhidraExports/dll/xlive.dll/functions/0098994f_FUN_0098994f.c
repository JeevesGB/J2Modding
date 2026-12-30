// FUN_0098994f at 0098994f

undefined4 FUN_0098994f(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_009870f1(*param_1);
  *(undefined4 *)(param_1[6] + 0x10) = param_1[1];
  if ((param_1[2] == 0) && (param_1[3] == 0)) {
    iVar2 = FUN_0098c1db(param_1[1]);
    if (iVar2 == 0) {
      return 0x80070490;
    }
    FUN_0098e5a1();
    *(undefined4 *)(param_1[6] + 0x1c) = 0;
    iVar2 = param_1[6];
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(param_1[6] + 0x1c) = 1;
    iVar2 = param_1[6];
    *(undefined4 *)(iVar2 + 8) = param_1[2];
    *(undefined4 *)(iVar2 + 0xc) = param_1[3];
  }
  *(undefined4 *)param_1[6] = uVar1;
  *(undefined4 *)(param_1[6] + 0x14) = param_1[4];
  *(undefined4 *)(param_1[6] + 0x18) = param_1[5];
  return 0;
}

