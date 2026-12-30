// FUN_008bb282 at 008bb282

void __thiscall FUN_008bb282(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *param_3 = 1;
  iVar1 = *param_2;
  local_1c = 0;
  if (iVar1 == 0) {
    iVar1 = FUN_008ab0cc(&local_1c);
    if (iVar1 == 0) goto LAB_008bb432;
    FUN_0094a4af(param_1[1],0);
    if (local_1c < 0) {
LAB_008bb41d:
      uVar2 = 2;
LAB_008bb423:
      (**(code **)(*param_1 + 0x6c))(uVar2,local_1c,0);
      goto LAB_008bb42a;
    }
    param_1[0x98] = 1;
    FUN_008bb229();
    local_1c = FUN_0094a43a(param_1[1],0x18,100);
    uVar2 = 1;
  }
  else {
    if (iVar1 == 6) {
      iVar1 = FUN_008a777f(&local_1c);
      if (iVar1 == 0) goto LAB_008bb432;
      FUN_0094a4af(param_1[1],6);
      if (local_1c < 0) {
        if (local_1c != -0x7fe9545b) {
          uVar2 = 3;
          goto LAB_008bb423;
        }
        iVar1 = *param_1;
        uVar2 = FUN_008a362d(0x15b);
        (**(code **)(iVar1 + 0x6c))(7,local_1c,uVar2);
      }
      else {
        param_1[9] = 0;
        param_1[0x9d] = 0;
        if (param_1[0xa5] == 0) {
          (**(code **)(*param_1 + 0x38))();
        }
        else {
          iVar1 = param_1[2];
          local_18 = *(undefined4 *)(iVar1 + 0x7cc);
          uStack_14 = *(undefined4 *)(iVar1 + 2000);
          uStack_10 = *(undefined4 *)(iVar1 + 0x7d4);
          uStack_c = *(undefined4 *)(iVar1 + 0x7d8);
          uVar2 = FUN_008c398c(param_1[1]);
          FUN_008b4650(param_1[1],&local_18,uVar2);
        }
      }
    }
    else {
      if (iVar1 != 0x18) {
        if ((iVar1 == 0x20) && (iVar1 = FUN_005401ed(), iVar1 != 0x3e5)) {
          FUN_0094a4af(param_1[1],0x20);
          FUN_00938c35(param_1[1],1);
          FUN_00942c3e(param_1[0xa6],0);
          (**(code **)(*param_1 + 0x14))(param_1[0xad],local_20);
        }
        goto LAB_008bb432;
      }
      iVar1 = FUN_008aaffe(&local_1c);
      if (iVar1 == 0) goto LAB_008bb432;
      FUN_0094a4af(param_1[1],0x18);
      if (local_1c < 0) goto LAB_008bb41d;
      param_1[0x99] = 1;
    }
LAB_008bb42a:
    uVar2 = 0;
  }
  (**(code **)(*param_1 + 0x4c))(uVar2);
LAB_008bb432:
  if ((param_1[0x98] != 0) && (param_1[0x99] != 0)) {
    (**(code **)(*param_1 + 0x44))();
    (**(code **)(*param_1 + 0x40))();
    if ((param_1[8] == 0) && (param_1[0x96] != 0)) {
      iVar1 = *param_1;
      uVar2 = FUN_008a362d(0x3d);
      (**(code **)(iVar1 + 0x6c))(1,0x80070057,uVar2);
    }
    else if (*(int *)(param_1[0x9a] + 0x28) == 0) {
      (**(code **)(*param_1 + 0x6c))(1,0x80070057,0);
    }
    else {
      (**(code **)(*param_1 + 0x58))();
    }
  }
  FUN_0045228a();
  return;
}

