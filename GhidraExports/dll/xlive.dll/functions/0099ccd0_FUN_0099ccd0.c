// FUN_0099ccd0 at 0099ccd0

undefined4 * __fastcall FUN_0099ccd0(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  puVar1 = (uint *)(param_1 + 0xc);
  puVar2 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_0099cd16:
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
      return puVar3;
    }
    if ((*(uint *)puVar2[2] >> 0x19 & 1) != 0) {
      puVar3 = puVar2 + 3;
      goto LAB_0099cd16;
    }
    puVar2 = (undefined4 *)((uint)*puVar2 & -(uint)((uint *)*puVar2 != puVar1));
  } while( true );
}

