// FUN_009af7c1 at 009af7c1

undefined4 __thiscall FUN_009af7c1(int param_1,int param_2,uint *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 local_8;
  
  uVar2 = 0;
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  for (puVar1 = *(undefined4 **)(param_1 + 0x264);
      (puVar1 != (undefined4 *)(param_1 + 0x264) && (puVar1 != (undefined4 *)0x0));
      puVar1 = (undefined4 *)*puVar1) {
    if (uVar2 < *param_3) {
      *(undefined4 *)(param_2 + uVar2 * 4) = puVar1[-2];
    }
    else {
      local_8 = 0x807a1001;
    }
    uVar2 = uVar2 + 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  *param_3 = uVar2;
  return local_8;
}

