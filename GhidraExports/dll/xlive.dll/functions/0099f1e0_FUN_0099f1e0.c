// FUN_0099f1e0 at 0099f1e0

int FUN_0099f1e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_10;
  int local_c;
  ushort *local_8;
  
  local_8 = (ushort *)0x0;
  local_10 = 0;
  local_c = FUN_00543057(0,0x5406,&local_8);
  do {
    if (local_c < 0) {
LAB_0099f29b:
      if (local_8 != (ushort *)0x0) {
        FUN_005430c2(local_8);
      }
LAB_0099f2a8:
      if (local_c < 0) {
        FUN_0099f152();
      }
      return local_c;
    }
    uVar2 = FUN_005453ee(1);
    uVar3 = FUN_0097ebdf(param_3,param_4,param_1,param_2,0,local_10,0x100,0x5406,local_8,0);
    local_c = FUN_00992ab2(0,uVar3);
    FUN_005453ee(uVar2);
    if ((local_c < 0) || (uVar1 = *local_8, uVar1 == 0)) goto LAB_0099f29b;
    iVar4 = FUN_004dd192(&local_8);
    if (iVar4 < 0) {
      local_c = -0x7ff8fff2;
      goto LAB_0099f29b;
    }
    local_8 = (ushort *)0x0;
    if (uVar1 < 0x100) goto LAB_0099f2a8;
    local_10 = local_10 + 0x100;
    local_c = FUN_00543057(0,0x5406,&local_8);
  } while( true );
}

