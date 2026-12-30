// FUN_00959455 at 00959455

int __thiscall FUN_00959455(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_14 [16];
  
  iVar3 = *(int *)(param_2 + 4);
  if (iVar3 == 0) {
    *(undefined4 *)(param_2 + 8) = 1;
    if ((*(byte *)(param_1 + 1) & 1) != 0) {
      FUN_00959406();
    }
    if (param_1[7] != 0) {
      if ((*(byte *)(param_1 + 1) & 2) != 0) {
        if (param_1[8] == 0) {
          FUN_00958aae();
        }
        else {
          FUN_00958f46();
        }
      }
      puVar1 = *(undefined4 **)(param_2 + 0x10);
      uVar2 = *puVar1;
      FUN_00939ee9(*param_1,puVar1,local_14);
      FUN_0092031b(uVar2,param_1[7],10);
      FUN_00920651(uVar2,1,(-(param_1[8] != 0) & 3U) + 0x17,param_1 + 9,
                   (-(param_1[8] != 0) & 3U) + 0x19);
      FUN_00939f18(*param_1,puVar1,local_14);
    }
  }
  else if (iVar3 == 0x10) {
    if ((param_1[7] != 0) && ((*(byte *)(param_1 + 1) & 1) == 0)) {
      if (param_1[8] == 0) {
        FUN_00958aae();
      }
      else {
        FUN_00958f46();
      }
    }
    *(undefined4 *)(param_2 + 8) = 1;
  }
  else if (iVar3 == 0x28) {
    if (param_1[7] != 0) {
      FUN_009203df(param_1[7]);
      param_1[1] = param_1[1] | 1;
      param_1[7] = 0;
    }
  }
  else if (iVar3 == 0x29) {
    iVar3 = FUN_00959406();
    if (iVar3 < 0) {
      return iVar3;
    }
    if (param_1[8] == 0) {
      FUN_00958aae();
    }
    else {
      FUN_00958f46();
    }
  }
  return 0;
}

