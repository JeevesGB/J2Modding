// FUN_005da210 at 005da210

void __thiscall FUN_005da210(void *this,char *param_1)

{
  char *in_EAX;
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  
  iVar1 = FUN_005da060((int)this,in_EAX,1);
  puVar3 = (uint *)(iVar1 + 0x44);
  *(undefined4 *)(iVar1 + 0x40) = 5;
  _strncpy((char *)puVar3,param_1,0x40);
  puVar2 = FUN_006b9da0(puVar3,'\n');
  if (puVar2 != (uint *)0x0) {
    *(undefined1 *)puVar2 = 0;
  }
  puVar3 = FUN_006b9da0(puVar3,'\r');
  if (puVar3 != (uint *)0x0) {
    *(undefined1 *)puVar3 = 0;
  }
  return;
}

