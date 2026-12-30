// FUN_0086a9f5 at 0086a9f5

void FUN_0086a9f5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8,
                 char param_9,int param_10)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  ushort local_4c [2];
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [8];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 local_2c [4];
  undefined1 local_28 [28];
  undefined4 local_c;
  
  iVar1 = param_10;
  *(undefined4 *)(param_10 + 0x10) = 0;
  memset(local_4c,0,0x48);
  local_44 = param_7;
  local_48 = 5;
  iVar3 = FUN_00868fcb(param_1,param_6,local_40);
  if (iVar3 == 0) {
    FUN_0086868c(local_28,local_2c,param_5);
    local_c = param_4;
    uVar2 = local_4c[0] | 0x20;
    if (param_8 != (undefined4 *)0x0) {
      local_38 = *param_8;
      uStack_34 = param_8[1];
      uStack_30 = param_8[2];
      uVar2 = local_4c[0] | 0xa0;
    }
    local_4c[0] = uVar2;
    param_10 = 0;
    param_7 = 0;
    iVar3 = FUN_00868e12(param_1,local_4c,0x1f,&param_10,&param_7);
    if (iVar3 == 0) {
      iVar3 = FUN_0086895a(param_1,param_3,param_10,iVar1 + 0xc,iVar1 + 0x10);
      if (iVar3 == 0) {
        FUN_008694d2(iVar1,param_10,param_7,param_3,(param_9 == '\0') * '\x04' + '\a',param_2);
      }
    }
  }
  return;
}

