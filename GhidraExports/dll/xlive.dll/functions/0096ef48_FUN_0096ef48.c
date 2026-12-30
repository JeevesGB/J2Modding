// FUN_0096ef48 at 0096ef48

void FUN_0096ef48(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_198;
  int local_194;
  undefined1 local_190 [8];
  undefined4 local_188 [10];
  int local_160;
  int local_15c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_3 == (undefined4 *)0x0) {
LAB_0096efd0:
    local_194 = -0x7ff8ffa9;
  }
  else {
    local_194 = FUN_0053c410(0,&local_198);
    if (local_194 == 0) {
      bVar1 = false;
LAB_0096ef80:
      iVar2 = FUN_0053b8c8(local_198,0,local_190,0);
      if ((local_160 != param_1) || (local_15c != param_2)) goto LAB_0096efac;
      puVar3 = local_188;
      for (iVar2 = 0x5f; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_3 = *puVar3;
        puVar3 = puVar3 + 1;
        param_3 = param_3 + 1;
      }
      bVar1 = true;
LAB_0096efc0:
      FUN_004fe7a5(local_198);
      if (bVar1) goto LAB_0096efda;
      goto LAB_0096efd0;
    }
  }
LAB_0096efda:
  FUN_0045228a();
  return;
LAB_0096efac:
  if (iVar2 != 0) goto LAB_0096efc0;
  goto LAB_0096ef80;
}

