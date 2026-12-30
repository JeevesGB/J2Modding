// FUN_00543450 at 00543450

void FUN_00543450(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  char *_Source;
  uint uVar3;
  char *unaff_ESI;
  
  unaff_ESI[0x74] = '\0';
  unaff_ESI[0x75] = '\0';
  unaff_ESI[0x76] = '\0';
  unaff_ESI[0x77] = '\0';
  unaff_ESI[0x80] = '\0';
  unaff_ESI[0x81] = '\0';
  unaff_ESI[0x82] = '\0';
  unaff_ESI[0x83] = '\0';
  _Source = *(char **)(*(int *)(in_EAX + 4) + 0xfc);
  if (_Source == (char *)0x0) {
    _Source = "";
  }
  _strncpy(unaff_ESI,_Source,0x40);
  unaff_ESI[0x3f] = '\0';
  iVar2 = *(int *)(in_EAX + 4);
  if (iVar2 != *(int *)(unaff_ESI + 0x80)) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
    iVar2 = *(int *)(unaff_ESI + 0x80);
    *(undefined4 *)(unaff_ESI + 0x80) = *(undefined4 *)(in_EAX + 4);
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_005431e0(param_2);
  }
  *(undefined4 *)(unaff_ESI + 0x70) = param_1;
  unaff_ESI[0x60] = '\0';
  unaff_ESI[0x61] = '\0';
  unaff_ESI[0x62] = '\0';
  unaff_ESI[99] = '\0';
  unaff_ESI[100] = '\0';
  unaff_ESI[0x65] = '\0';
  unaff_ESI[0x66] = '\0';
  unaff_ESI[0x67] = '\0';
  unaff_ESI[0x68] = '\0';
  unaff_ESI[0x69] = '\0';
  unaff_ESI[0x6a] = '\0';
  unaff_ESI[0x6b] = '\0';
  return;
}

