// FUN_0057c0b0 at 0057c0b0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int __fastcall FUN_0057c0b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_1f40;
  undefined1 local_1f3f;
  char local_1f3a [7990];
  undefined4 uStack_4;
  
  uStack_4 = 0x57c0ba;
  puVar3 = &local_1f40;
  if (*(int *)(param_1 + 8) != 3) {
    iVar1 = FUN_0057b6b0();
    if (iVar1 == 0) {
      iVar1 = CONCAT11(local_1f40,local_1f3f) - 2;
      iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
      iVar1 = 0;
      if (0 < iVar2) {
        do {
          if (puVar3[6] == -0x56) {
            iVar1 = (uint)CONCAT21(CONCAT11(puVar3[8],puVar3[9]),puVar3[10]) * 0x100 + -0x1c2 +
                    (uint)(byte)puVar3[0xb];
          }
          iVar2 = iVar2 + -1;
          puVar3 = puVar3 + 8;
        } while (iVar2 != 0);
      }
    }
    return iVar1;
  }
  iVar1 = FUN_0057d680(param_1,&DAT_00ae925c);
  return iVar1;
}

