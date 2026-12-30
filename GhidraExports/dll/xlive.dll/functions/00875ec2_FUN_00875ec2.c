// FUN_00875ec2 at 00875ec2

void FUN_00875ec2(void)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)&DAT_00a78ff8);
  if (LVar1 == 0) {
    if (DAT_00a78ff4 != (undefined4 *)0x0) {
      (**(code **)*DAT_00a78ff4)(1);
    }
    DAT_00a78ff4 = (undefined4 *)0x0;
  }
  return;
}

