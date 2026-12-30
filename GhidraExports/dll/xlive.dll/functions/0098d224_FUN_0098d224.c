// FUN_0098d224 at 0098d224

undefined4 __thiscall FUN_0098d224(int param_1,uint param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x74));
  puVar1 = (uint *)(param_1 + 0x6c);
  puVar2 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
  uVar3 = 0;
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_0098d26d:
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x74));
      return uVar3;
    }
    if ((*(uint *)(puVar2[2] + 0x58) & param_2) == param_2) {
      uVar3 = puVar2[2];
      goto LAB_0098d26d;
    }
    puVar2 = (undefined4 *)((uint)*puVar2 & -(uint)((uint *)*puVar2 != puVar1));
  } while( true );
}

