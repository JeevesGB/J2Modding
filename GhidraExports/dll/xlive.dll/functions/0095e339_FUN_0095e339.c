// FUN_0095e339 at 0095e339

int __thiscall FUN_0095e339(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0) {
    iVar2 = FUN_00958470();
    if (iVar2 < 0) {
      return iVar2;
    }
    if (param_1[0x23] == 0) {
      puVar3 = *(undefined4 **)(param_2 + 0x10);
      uVar1 = *puVar3;
      *(undefined4 *)(param_2 + 8) = 1;
      FUN_00939ee9(*param_1,puVar3,local_30);
      FUN_00953124(*param_1,&local_c,&local_10);
      FUN_0092162a(0xff888888,&local_8);
      FUN_00921614(uVar1,local_8);
      local_20 = 0;
      local_1c = 0;
      local_18 = local_c;
      local_14 = local_10;
      FUN_0092035c(uVar1,&local_20);
      FUN_009203df(local_8);
    }
    else {
      if (param_1[0x1e] != 1) {
        iVar2 = FUN_0095e2ae(*param_1,param_2);
        return iVar2;
      }
      puVar3 = *(undefined4 **)(param_2 + 0x10);
      uVar1 = *puVar3;
      *(undefined4 *)(param_2 + 8) = 1;
      FUN_00939ee9(*param_1,puVar3,local_30);
      iVar2 = FUN_009585d7(*param_1);
      if ((-1 < iVar2) && (param_1[0x22] != 0)) {
        FUN_009206e6(uVar1,param_1[0x22],param_1[0x21] | 10,param_1 + 0x26);
        FUN_0092035c(uVar1,param_1 + 4);
      }
    }
    FUN_00939f18(*param_1,puVar3,local_30);
  }
  else if (iVar2 == 10) {
    FUN_00957c01();
  }
  else {
    if (iVar2 != 0x10) {
      if (iVar2 != 0x28) {
        if (iVar2 != 0x29) {
          return 0;
        }
        iVar2 = FUN_00958470();
        if (-1 < iVar2) {
          return 0;
        }
        return iVar2;
      }
      if ((**(byte **)(param_2 + 0x10) & 1) == 0) {
        return 0;
      }
      if (param_1[0x1e] != 1) {
        return 0;
      }
      FUN_00957c01();
    }
    *(undefined1 *)(param_1 + 3) = 1;
  }
  return 0;
}

