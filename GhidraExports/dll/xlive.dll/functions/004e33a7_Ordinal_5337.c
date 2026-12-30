// Ordinal_5337 at 004e33a7

undefined4 Ordinal_5337(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 local_c [8];
  
                    /* 0xe33a7  5337   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar5 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if (iVar1 == 0) {
      uVar5 = 0x57;
    }
    else if ((param_2 == 0) || (param_3 == 0)) {
      uVar5 = 0x57;
    }
    else {
      uVar4 = 0;
      if (param_2 != 0) {
        piVar2 = (int *)(param_3 + 0x10);
        do {
          uVar3 = 0;
          while (*(int *)((int)&DAT_00402474 + uVar3) != *piVar2) {
            uVar3 = uVar3 + 4;
            if (0xb < uVar3) {
              return 0x57;
            }
          }
          uVar4 = uVar4 + 1;
          piVar2 = piVar2 + 10;
        } while (uVar4 < param_2);
      }
      FUN_0053bdeb(param_1,3,local_c);
      uVar5 = FUN_00548521(0,param_1,param_2,param_3,param_4);
    }
  }
  return uVar5;
}

