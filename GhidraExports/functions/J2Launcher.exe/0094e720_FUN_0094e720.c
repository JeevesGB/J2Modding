// FUN_0094e720 at 0094e720

uint FUN_0094e720(char param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  iVar1 = _isupper(uVar2);
  if (iVar1 != 0) {
    return uVar2;
  }
  iVar1 = _islower(uVar2);
  if (iVar1 == 0) {
    iVar1 = _isdigit(uVar2);
    uVar2 = -(uint)(iVar1 != 0) & uVar2;
  }
  else {
    uVar2 = _toupper(uVar2);
  }
  return uVar2;
}

