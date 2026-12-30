// FUN_008b6374 at 008b6374

void __fastcall FUN_008b6374(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined1 local_184 [104];
  undefined1 local_11c [276];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0053bdeb(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x830),1,&local_18c);
  if (-1 < iVar1) {
    uVar2 = FUN_008a1d1e();
    iVar1 = FUN_0054089d(local_18c,local_188,uVar2);
    if ((iVar1 == 0) && (iVar1 = FUN_0053d94f(local_18c,local_188,local_184,&local_190), iVar1 == 0)
       ) {
      memcpy_s(local_11c,0x10,*(void **)(param_1 + 0x18),0x10);
      iVar1 = FUN_0053c240(local_190,local_18c,local_188,local_184);
      if (-1 < iVar1) {
        *(undefined4 *)(param_1 + 0x20) = 0;
        FUN_00968a83(0);
        *(undefined4 *)(param_1 + 0x14) = 5;
        FUN_008b5fc9();
      }
    }
  }
  FUN_0045228a();
  return;
}

