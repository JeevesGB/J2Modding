// FUN_0062e1a0 at 0062e1a0

void __thiscall FUN_0062e1a0(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 in_EAX;
  int *piVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CEffectsLoader::vftable;
  unaff_ESI[1] = in_EAX;
  unaff_ESI[2] = 0;
  iVar1 = *(int *)this;
  unaff_ESI[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  unaff_ESI[4] = param_1;
  ppuVar4 = &PTR_DAT_00769374;
  do {
    piVar2 = (int *)*ppuVar4;
    puVar3 = (undefined *)0x0;
    iVar1 = *piVar2;
    while (iVar1 != 0x27) {
      piVar2 = piVar2 + 1;
      puVar3 = puVar3 + 1;
      iVar1 = *piVar2;
    }
    ppuVar4[-1] = puVar3;
    ppuVar4 = ppuVar4 + 4;
  } while ((int)ppuVar4 < 0x7693d4);
  return;
}

