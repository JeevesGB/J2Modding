// FUN_006a9ff1 at 006a9ff1

void __thiscall FUN_006a9ff1(void *this,int param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)this; (puVar1 != (undefined4 *)0x0 && (puVar1[2] != param_1));
      puVar1 = (undefined4 *)*puVar1) {
  }
  return;
}

