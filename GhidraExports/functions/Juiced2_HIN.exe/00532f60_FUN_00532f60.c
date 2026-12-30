// FUN_00532f60 at 00532f60

int * FUN_00532f60(char *param_1)

{
  int *piVar1;
  char *_Str2;
  int iVar2;
  undefined4 *puVar3;
  
  (**(code **)(PTR_vftable_00780ad8 + 8))();
  puVar3 = DAT_00780adc;
  if (DAT_00780adc != DAT_00780ae0) {
    do {
      piVar1 = (int *)*puVar3;
      _Str2 = (char *)(**(code **)(*piVar1 + 0x20))();
      iVar2 = __stricmp(param_1,_Str2);
      if (iVar2 == 0) {
        FUN_004320d2();
        (**(code **)PTR_vftable_00780ad8)();
        return piVar1;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != DAT_00780ae0);
  }
  (**(code **)PTR_vftable_00780ad8)();
  return (int *)0x0;
}

