// FUN_008f32c0 at 008f32c0

DWORD FUN_008f32c0(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = param_2;
  iVar3 = FUN_008f21d7(param_1,*param_2);
  if (iVar3 == 0) {
    param_2 = (undefined4 *)GetLastError();
  }
  else {
    uVar1 = *(uint *)(iVar3 + 100);
    if ((uint)param_2[2] < uVar1) {
      param_2 = (undefined4 *)0x2747;
    }
    else {
      memcpy((void *)param_2[3],*(void **)(iVar3 + 0x60),uVar1 << 3);
      param_2 = (undefined4 *)0x0;
    }
    puVar2[1] = *(undefined4 *)(iVar3 + 0x5c);
    puVar2[2] = uVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x10));
  }
  return (DWORD)param_2;
}

