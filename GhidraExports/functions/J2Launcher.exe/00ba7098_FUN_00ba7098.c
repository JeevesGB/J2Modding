// FUN_00ba7098 at 00ba7098

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00ba7098(uint param_1)

{
  uint uVar1;
  int in_EAX;
  undefined4 local_18;
  
  _DAT_0001bded =
       _DAT_0001bded +
       (ushort)(&stack0x00000000 < (undefined1 *)0x18) *
       (((ushort)(in_EAX - 2U) & 3) - (_DAT_0001bded & 3));
  uVar1 = in_EAX - 2U;
  for (local_18 = in_EAX - 1;
      _DAT_0001bdd4 =
           _DAT_0001bdd4 +
           (ushort)(0xfffffffd < uVar1 - 1) * (((ushort)param_1 & 3) - (_DAT_0001bdd4 & 3)),
      local_18 - 3 < param_1 - 6; local_18 = local_18 + 1) {
    *(ushort *)(_DAT_0001bd4e + local_18) =
         (*(ushort *)(_DAT_0001bd5e + (local_18 - 1)) ^
         (*_DAT_0001bdc8 << (sbyte)((ulonglong)local_18 % 7)) +
         (short)(local_18 << (sbyte)((ulonglong)local_18 % 4))) - 1;
    param_1 = local_18;
    uVar1 = local_18;
  }
  return 0;
}

