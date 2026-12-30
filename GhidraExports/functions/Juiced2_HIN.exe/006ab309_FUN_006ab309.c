// FUN_006ab309 at 006ab309

void __fastcall FUN_006ab309(void *param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)((int)param_1 + 0x70) == 0) {
    puVar1 = _malloc(0x48);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = FUN_006af965(puVar1);
    }
    *(undefined4 **)((int)param_1 + 0x70) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_006afa85(puVar1,param_1);
      FUN_006aa807(*(void **)((int)param_1 + 0x70));
      return;
    }
  }
  return;
}

