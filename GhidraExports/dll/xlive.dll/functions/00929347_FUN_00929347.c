// FUN_00929347 at 00929347

undefined4 FUN_00929347(void)

{
  char cVar1;
  int *unaff_ESI;
  undefined4 local_8;
  
  local_8 = 0;
  if (*unaff_ESI != 0) {
    cVar1 = FUN_009292e3(*unaff_ESI,&local_8);
    if (cVar1 == '\0') {
      local_8 = (**(code **)(*(int *)*unaff_ESI + 8))((int *)*unaff_ESI);
    }
    *unaff_ESI = 0;
  }
  return local_8;
}

