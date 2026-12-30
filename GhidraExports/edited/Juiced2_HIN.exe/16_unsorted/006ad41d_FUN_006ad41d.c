// FUN_006ad41d at 006ad41d

uint * FUN_006ad41d(uint *param_1)

{
  size_t sVar1;
  uint *puVar2;
  
  if (param_1 != (uint *)0x0) {
    sVar1 = _strlen((char *)param_1);
    puVar2 = _calloc(1,sVar1 + 1);
    if (puVar2 != (uint *)0x0) {
      puVar2 = FUN_006bd180(puVar2,param_1);
      return puVar2;
    }
  }
  return (uint *)0x0;
}

