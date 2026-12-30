// FUN_00986f64 at 00986f64

undefined4 FUN_00986f64(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (param_2 == 1) {
    if (param_1 == 0) {
      param_1 = FUN_00986df3(1);
    }
    pcVar2 = FUN_009868ff;
  }
  else if (param_2 == 3) {
    if (param_1 == 0) {
      param_1 = FUN_00986df3(3);
    }
    pcVar2 = FUN_00986955;
  }
  else if (param_2 == 4) {
    if (param_1 == 0) {
      param_1 = FUN_00986df3(4);
    }
    pcVar2 = FUN_009869ab;
  }
  else if (param_2 == 5) {
    if (param_1 == 0) {
      param_1 = FUN_00986df3(5);
    }
    pcVar2 = FUN_00986a01;
  }
  else if (param_2 == 6) {
    if (param_1 == 0) {
      param_1 = FUN_00986df3(6);
    }
    pcVar2 = FUN_00986a57;
  }
  else {
    if (param_2 != 7) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 3;
      }
      return 0;
    }
    if (param_1 == 0) {
      param_1 = FUN_00986df3(7);
    }
    pcVar2 = FUN_00986aad;
  }
  uVar1 = FUN_00986b03(param_1,param_3,pcVar2);
  return uVar1;
}

