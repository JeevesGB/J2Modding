// FUN_0089f1f7 at 0089f1f7

undefined4 __thiscall FUN_0089f1f7(int param_1,undefined4 param_2,undefined4 *param_3)

{
  short sVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar3 = *(int *)(param_1 + 0x38);
    DVar2 = GetTickCount();
    if (2000 < DVar2 - iVar3) {
      if (*(int *)(param_1 + 0x28) == 0) {
        if (*(int *)(param_1 + 0x2c) == 0) goto LAB_0089f29d;
        iVar3 = FUN_0053bd7b();
        if (iVar3 != 0) {
          sVar1 = FUN_0097042c();
          if (sVar1 != 0) {
            uVar4 = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),0x12);
            FUN_00883e75(*(undefined4 *)(param_1 + 8),uVar4);
          }
          goto LAB_0089f29d;
        }
        *(undefined4 *)(param_1 + 0x2c) = 0;
        puVar5 = PTR_u_MainMenuSignedIn_xur_00a69588;
      }
      else {
        if (*(int *)(param_1 + 0x30) == 0) {
          iVar3 = FUN_005384ef(param_1 + 0xc,0,0);
          if (iVar3 == 0x3e4) goto LAB_0089f29d;
        }
        *(undefined4 *)(param_1 + 0x28) = 0;
        FUN_00899cf3();
        puVar5 = PTR_u_MainMenuSignedOut_xur_00a69590;
      }
      local_8 = FUN_0089f0d6(puVar5);
    }
  }
LAB_0089f29d:
  *param_3 = 1;
  return local_8;
}

