// FUN_009912f8 at 009912f8

undefined4 * __thiscall
FUN_009912f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  char cVar2;
  undefined4 *puVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
  puVar1 = (uint *)(param_1 + 0x84);
  puVar3 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
  while ((puVar3 != (undefined4 *)0x0 &&
         (cVar2 = FUN_0098f947(param_2,param_3,param_4), cVar2 == '\0'))) {
    puVar3 = (undefined4 *)((uint)*puVar3 & -(uint)((uint *)*puVar3 != puVar1));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
  return puVar3;
}

