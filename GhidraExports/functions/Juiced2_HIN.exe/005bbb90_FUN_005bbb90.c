// FUN_005bbb90 at 005bbb90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bbb90(void)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *unaff_EDI;
  
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x48,0x10,0,0,piVar2);
  if (puVar3 != (undefined4 *)0x0) {
    _DAT_007a0cc0 = _DAT_007a0cc0 + 1;
    puVar3[1] = 0x4001;
    *puVar3 = jet::internal::SceneCommand::IAction::vftable;
    puVar3[2] = 0;
    puVar3[4] = 0;
    puVar3[3] = 0;
    puVar3[5] = 0;
    puVar1 = puVar3 + 1;
    puVar3[7] = 0;
    puVar3[9] = 0;
    puVar3[0xc] = 0;
    puVar3[0xb] = 0;
    puVar3[0xd] = 0;
    puVar3[0xf] = 0;
    puVar3[0x11] = 0;
    if ((*puVar1 & 0x40000000) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
      *unaff_EDI = puVar3;
      return;
    }
    FUN_005a0220();
  }
  *unaff_EDI = 0;
  return;
}

