// FUN_006b8346 at 006b8346

int __cdecl
FUN_006b8346(byte *param_1,uint param_2,byte *param_3,uint *param_4,byte *param_5,undefined4 param_6
            ,undefined4 param_7,int param_8,int param_9,int *param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_8;
  
  if (param_1 == (byte *)0x0) {
    FUN_006b3451();
  }
  if (param_3 == (byte *)0x0) {
    FUN_006b3451();
  }
  if (param_4 == (uint *)0x0) {
    FUN_006b3451();
  }
  if (param_10 == (int *)0x0) {
    FUN_006b3451();
  }
  iVar1 = FUN_006b8bb3(param_8);
  if (iVar1 == 0) {
    iVar1 = FUN_006b8b93(param_9);
    if (iVar1 == 0) {
      uVar2 = FUN_006b3988(param_10 + 9);
      uVar3 = FUN_006b3da2(param_10 + 9);
      local_8 = *param_4;
      if (local_8 < uVar3) {
        iVar1 = 6;
      }
      else {
        iVar1 = FUN_006b88f9(param_1,param_2,param_5,param_6,uVar2,param_7,param_8,param_9,param_3,
                             &local_8);
        if (iVar1 == 0) {
          iVar1 = FUN_006b86b6(param_3,local_8,(undefined4 *)param_3,param_4,1,param_7,param_8,
                               param_10);
        }
      }
    }
  }
  return iVar1;
}

