// FUN_0098be52 at 0098be52

int __thiscall FUN_0098be52(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_58 [20];
  undefined4 local_44 [8];
  undefined1 local_24 [4];
  undefined1 local_20;
  
  FUN_0099d1cb();
  local_20 = 1;
  FUN_0099a2e6();
  FUN_0099d1e9();
  if (param_2 == 0) {
    if (*(int *)(param_1 + 8) == 0) {
      iVar1 = -0x7fa90fff;
      goto LAB_0098beda;
    }
    iVar1 = FUN_0099de7b(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  }
  else {
    iVar1 = FUN_0099de1a(param_2);
  }
  if (-1 < iVar1) {
    iVar1 = FUN_0099a23d(local_24,0x58544844,local_58);
    if (-1 < iVar1) {
      puVar3 = local_44;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_3 = *puVar3;
        puVar3 = puVar3 + 1;
        param_3 = param_3 + 1;
      }
    }
    FUN_0099d22f();
  }
LAB_0098beda:
  FUN_0099d224();
  FUN_0099a6cf();
  FUN_0099d4f9();
  return iVar1;
}

