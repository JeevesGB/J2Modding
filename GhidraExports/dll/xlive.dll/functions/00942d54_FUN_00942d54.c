// FUN_00942d54 at 00942d54

undefined4 FUN_00942d54(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_28 [8];
  int local_20;
  undefined4 local_c;
  int local_8;
  
  iVar2 = FUN_00953a20(param_2);
  if ((iVar2 == 0) || (*param_3 != 1)) {
    uVar3 = 0x80070057;
  }
  else {
    if (param_3[1] == 0) {
      *(uint *)(iVar2 + 0xf0) = *(uint *)(iVar2 + 0xf0) & 0xfffeffff;
    }
    else {
      *(uint *)(iVar2 + 0xf0) = *(uint *)(iVar2 + 0xf0) | 0x10000;
      iVar2 = FUN_0093ad3d(param_2);
      while (iVar2 != 0) {
        uVar1 = FUN_009386f7(iVar2);
        uVar3 = FUN_0093eb98(param_2);
        FUN_00937b0e(0,uVar3);
        puVar4 = local_28;
        uVar3 = FUN_0093eb98(param_2);
        FUN_009424db(uVar3,puVar4);
        if ((local_20 == 0) || (uVar3 = local_c, local_8 != 0)) {
          uVar3 = 0;
        }
        FUN_0093accb(uVar3,uVar1);
        iVar2 = FUN_0093ad3d(param_2);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}

