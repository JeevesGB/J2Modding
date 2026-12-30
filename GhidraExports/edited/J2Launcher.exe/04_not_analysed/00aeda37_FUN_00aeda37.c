// FUN_00aeda37 at 00aeda37

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __thiscall FUN_00aeda37(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *_Str;
  size_t sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  char local_14b4 [4096];
  undefined4 local_4b4;
  undefined4 local_4b0 [7];
  undefined1 local_494 [256];
  undefined1 local_394 [260];
  undefined1 local_290 [4];
  undefined1 local_28c [8];
  undefined1 local_284 [8];
  undefined1 local_27c [12];
  undefined4 local_270;
  undefined4 local_150;
  int local_14c [73];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  int local_8;
  
  local_8 = 0xaeda46;
  local_150 = 0;
  piVar5 = local_14c;
  for (iVar4 = 0x49; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  iVar4 = FUN_00aec3b6();
  if ((((iVar4 == 0) && (*(int *)(param_1 + 0xa30) != 0)) && (*(int *)(param_1 + 0xa34) != 0)) &&
     (*(int *)(param_1 + 0xa38) != 0)) {
    FUN_00aed933();
    local_8 = (**(code **)(param_1 + 0xa30))(2,0);
    uVar1 = (**(code **)(param_1 + 0xa30))(4,0);
    *(undefined4 *)(param_1 + 0x228) = uVar1;
    if (local_8 != -1) {
      local_150 = 0x128;
      uVar1 = FUN_00aee3b7(&DAT_0041a1d4);
      FUN_00aeba42(param_1,param_2,uVar1);
      iVar4 = (**(code **)(param_1 + 0xa34))(local_8,&local_150);
      if (iVar4 == 0) {
        uVar1 = 0;
      }
      else {
        local_4b4 = 0;
        puVar6 = local_4b0;
        for (iVar4 = 0x88; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        do {
          if (((local_14c[1] != 0) && (iVar4 = FUN_00401a93(), local_14c[1] != iVar4)) &&
             (iVar4 = FUN_00aecc67(local_14c[1],local_14c[3],&local_4b4,0x224), iVar4 != 0)) {
            iVar4 = FUN_00aecff8(local_394);
            _memset(local_14b4,0,0x1000);
            if (iVar4 != 0) {
              _sprintf(local_14b4,(char *)&PTR_DAT_0041a1d0,iVar4);
            }
            _Str = (char *)FUN_00aec224(local_14c[1]);
            sVar2 = _strlen(_Str);
            if (sVar2 != 0) {
              _sprintf(local_14b4,&DAT_0041a1c8,local_14b4,_Str);
            }
            sVar2 = _strlen(local_14b4);
            if (sVar2 == 0) {
              FUN_00aeba42(param_1,param_2,&DAT_00419338,local_494);
            }
            else {
              FUN_00aeba42(param_1,param_2,&DAT_0041a1bc,local_494,local_14b4);
            }
            uVar1 = FUN_00aee3b7(&DAT_0041a1a4,local_394);
            FUN_00aeba42(param_1,param_2,uVar1);
            iVar4 = (*(code *)&LAB_00688766_2)(0x400,0,local_14c[1]);
            if (iVar4 != -1) {
              iVar3 = FUN_0068aa90(iVar4,local_10,local_18,local_20,local_28);
              if (iVar3 != 0) {
                uVar1 = FUN_00aeb87e(local_10,3);
                uVar1 = FUN_00aee3b7(&PTR_FUN_0041a180,uVar1);
                FUN_00aeba42(param_1,param_2,uVar1);
              }
              FUN_00716778(iVar4);
            }
            iVar4 = FUN_00694750(local_394,local_290);
            if (iVar4 != -1) {
              uVar1 = FUN_00aee3b7(&DAT_0041a164);
              FUN_00aeba42(param_1,param_2,uVar1);
              uVar1 = FUN_00aeb87e(local_28c,3);
              uVar1 = FUN_00aee3b7(&PTR_FUN_0041a140,uVar1);
              FUN_00aeba42(param_1,param_2,uVar1);
              uVar1 = FUN_00aeb87e(local_27c,3);
              uVar1 = FUN_00aee3b7(&PTR_FUN_0041a11c,uVar1);
              FUN_00aeba42(param_1,param_2,uVar1);
              uVar1 = FUN_00aeb87e(local_284,3);
              uVar1 = FUN_00aee3b7(&PTR_DAT_0041a0f4,uVar1);
              FUN_00aeba42(param_1,param_2,uVar1);
              uVar1 = FUN_00aee3b7(&DAT_0041a0e0,local_270);
              FUN_00aeba42(param_1,param_2,uVar1);
              FUN_00716778(iVar4);
            }
          }
          iVar4 = (**(code **)(param_1 + 0xa38))(local_8,&local_150);
        } while (iVar4 != 0);
        uVar1 = 1;
      }
      FUN_00716778(local_8);
      return uVar1;
    }
  }
  return 0;
}

