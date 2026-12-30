// FUN_005d5160 at 005d5160

void FUN_005d5160(int param_1,undefined4 *param_2,char *param_3)

{
  uint *lpAddend;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar4 = 0;
    do {
      iVar1 = __stricmp(param_3,*(char **)(*(int *)(param_1 + 0x4c) + iVar4));
      if (iVar1 == 0) {
        piVar2 = FUN_00571db0();
        piVar2 = (int *)FUN_0056e300(0x9c,0x10,0,0,piVar2);
        if (piVar2 != (int *)0x0) {
          lpAddend = (uint *)(piVar2 + 1);
          *lpAddend = 0x4001;
          *piVar2 = (int)jet::public_interface::IJFXEffect::vftable;
          FUN_005dc840(piVar2 + 2);
          piVar2[0x26] = 0;
          FUN_005dd560((int)(piVar2 + 4),(int)(piVar2 + 8));
          if ((*lpAddend & 0x40000000) == 0) {
            LOCK();
            *lpAddend = *lpAddend | 0x8000000;
            UNLOCK();
            *param_2 = piVar2;
            return;
          }
          uVar3 = InterlockedDecrement((LONG *)lpAddend);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar2 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        *param_2 = 0;
        return;
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x90;
    } while (uVar3 < *(uint *)(param_1 + 0x50));
  }
  *param_2 = 0;
  return;
}

