// FUN_0099a895 at 0099a895

int __thiscall FUN_0099a895(undefined4 *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_24 [4];
  undefined1 local_20;
  
  FUN_0099d1cb();
  local_20 = 1;
  iVar1 = FUN_0099d1e9();
  if (iVar1 < 0) goto LAB_0099a9f6;
  iVar1 = (**(code **)(*(int *)*param_1 + 4))(local_24);
  if (-1 < iVar1) {
    if (param_2 == '\0') {
      iVar1 = FUN_0099a23d(local_24,0x58544844,param_1 + 1);
      if (-1 < iVar1) {
        iVar1 = FUN_0099a23d(local_24,0x58414348,param_1 + 0xe);
        if (-1 < iVar1) {
          iVar1 = FUN_0099a23d(local_24,0x58435854,param_1 + 0x16);
          if (-1 < iVar1) {
            iVar1 = FUN_0099a23d(local_24,0x58505250,param_1 + 0x44);
            if (-1 < iVar1) {
              iVar1 = FUN_0099a23d(local_24,0x5850424d,param_1 + 0x3b);
              if (-1 < iVar1) {
                iVar1 = FUN_0099a23d(local_24,0x58525054,param_1 + 0x2b);
                if (-1 < iVar1) {
                  iVar1 = FUN_0099a23d(local_24,0x58564332,param_1 + 0x4b);
                  if (-1 < iVar1) {
                    iVar1 = FUN_0099a23d(local_24,0x584d4154,param_1 + 0x1d);
                    if (-1 < iVar1) goto LAB_0099a9ba;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
LAB_0099a9ba:
      iVar1 = FUN_0099a23d(local_24,0x58535443,param_1 + 0x54);
      if (-1 < iVar1) {
        uVar2 = FUN_0096e3d6();
        FUN_0099a4f6(local_24,uVar2);
      }
    }
  }
  FUN_0099d22f();
  FUN_0099d224();
LAB_0099a9f6:
  FUN_0099d4f9();
  return iVar1;
}

