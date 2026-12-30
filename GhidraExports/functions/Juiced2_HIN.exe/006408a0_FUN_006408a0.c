// FUN_006408a0 at 006408a0

void FUN_006408a0(int *param_1,char *param_2,int *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  FUN_00640600();
  *unaff_ESI = AsyncIO_LoadFile::vftable;
  iVar2 = *param_1;
  unaff_ESI[3] = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
  }
  unaff_ESI[4] = param_3;
  if (param_3 != (int *)0x0) {
    InterlockedIncrement(param_3 + 1);
  }
  unaff_ESI[5] = param_4;
  iVar2 = 0x18 - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[(int)unaff_ESI + iVar2] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  if (param_3 != (int *)0x0) {
    uVar3 = InterlockedDecrement(param_3 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*param_3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

