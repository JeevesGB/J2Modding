// FUN_008a9add at 008a9add

undefined4 FUN_008a9add(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_8;
  
  iVar1 = FUN_008a9a39(*param_1,param_1[1],param_1[2],param_1[3]);
  if (iVar1 == 0) {
    uVar2 = 0x80070490;
  }
  else {
    param_1 = (undefined4 *)0xffffffff;
    local_8 = 0xffffffff;
    puVar5 = &local_8;
    puVar4 = &param_1;
    uVar3 = 3;
    uVar2 = FUN_008a970d(3,puVar4,puVar5);
    uVar2 = FUN_008a9619(uVar2,uVar3,puVar4,puVar5);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = local_8;
    }
  }
  return uVar2;
}

