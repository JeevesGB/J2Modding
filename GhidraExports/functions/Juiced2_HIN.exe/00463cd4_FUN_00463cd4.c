// FUN_00463cd4 at 00463cd4

uint * FUN_00463cd4(uint param_1)

{
  char *_Str1;
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EDI;
  char *_Str2;
  
  puVar2 = (uint *)0x0;
  for (puVar4 = (undefined4 *)*unaff_EDI;
      (puVar3 = puVar2, puVar4 != (undefined4 *)unaff_EDI[1] &&
      (puVar3 = (uint *)*puVar4, (*(uint *)*puVar4 & 0xff) != param_1)); puVar4 = puVar4 + 1) {
    _Str2 = "Blank";
    _Str1 = FUN_00462b88();
    iVar1 = __stricmp(_Str1,_Str2);
    if (iVar1 == 0) {
      puVar2 = (uint *)*puVar4;
    }
  }
  return puVar3;
}

