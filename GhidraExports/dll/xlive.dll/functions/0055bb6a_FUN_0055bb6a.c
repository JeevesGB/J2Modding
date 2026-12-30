// FUN_0055bb6a at 0055bb6a

undefined4 __fastcall FUN_0055bb6a(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  uVar3 = 0;
  local_8 = 0;
  local_c = FUN_0053bee4(2);
  do {
    uVar2 = 1 << ((byte)uVar3 & 0x1f);
    iVar1 = -(uint)((uVar2 & local_c) != uVar2);
    if (iVar1 + 1U != (uint)(*(int *)(param_1 + 0x18) != 0 || *(int *)(param_1 + 0x1c) != 0)) {
      if (iVar1 == -1) {
        FUN_0055bd7e();
        thunk_FUN_0055cc93();
      }
      else {
        iVar1 = FUN_0053bdeb(uVar3,2,&local_14);
        if (iVar1 < 0) {
          local_8 = 0x57;
        }
        else {
          FUN_0055ccdc(local_14,local_10);
          local_8 = FUN_0055c16a(local_14,local_10);
        }
      }
    }
    uVar3 = uVar3 + 1;
    param_1 = param_1 + 0x50;
  } while (uVar3 < 4);
  return local_8;
}

