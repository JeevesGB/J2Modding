// FUN_006ddb80 at 006ddb80

void FUN_006ddb80(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0x11f;
  puVar3 = (undefined4 *)&DAT_007b1d60;
  do {
    piVar1 = (int *)puVar3[-7];
    puVar3[-6] = 0;
    puVar3[-2] = 0;
    puVar3[-5] = 0xc0000000;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      puVar3[-7] = 0;
    }
    iVar2 = iVar2 + -1;
    puVar3 = puVar3 + -7;
  } while (-1 < iVar2);
  return;
}

