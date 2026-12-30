// FUN_0046bc4e at 0046bc4e

void FUN_0046bc4e(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *puVar3;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 local_94 [4];
  char local_90 [4];
  undefined1 auStack_8c [128];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_005702b0("");
  if (iVar2 != 0) {
    FUN_00570730(extraout_ECX,local_90,"cardecals\\%s");
    puVar1 = (undefined4 *)(local_94 + 3);
    do {
      puVar3 = puVar1;
      puVar1 = (undefined4 *)((int)puVar3 + 1);
    } while (*(char *)((int)puVar3 + 1) != '\0');
    *(undefined4 *)((int)puVar3 + 1) = 0x7461642e;
    *(undefined1 *)((int)puVar3 + 5) = 0;
    (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(local_94,local_90,0);
    if (local_94 == (undefined1  [4])0x0) {
      FUN_004320d2();
    }
    else {
      local_98 = 0;
      local_9c = 1;
      FUN_0042a213();
      FUN_0045f4f5(param_1 + 4);
      FUN_00481079((int)&local_9c);
      FUN_00418b4b();
      if (local_94 != (undefined1  [4])0x0) {
        FUN_0056f0d0();
      }
    }
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

