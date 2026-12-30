// FUN_0054c140 at 0054c140

bool FUN_0054c140(void)

{
  int iVar1;
  int in_EAX;
  
  if (*(int *)(in_EAX + 0xbc) == 0) {
    return false;
  }
  iVar1 = *(int *)(in_EAX + 8);
  return *(int *)(iVar1 + 0x68 + (uint)(*(uint *)(iVar1 + 0x70) < *(uint *)(iVar1 + 0x74)) * 4) != 0
  ;
}

