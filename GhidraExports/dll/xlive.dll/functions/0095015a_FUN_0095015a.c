// FUN_0095015a at 0095015a

undefined4 __thiscall FUN_0095015a(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_2 + 8) = 1;
  uVar2 = 0;
  switch(**(undefined4 **)(param_2 + 0x10)) {
  case 0:
    iVar1 = *(int *)(param_1 + 0xc0);
    goto LAB_00950186;
  case 1:
    iVar1 = *(int *)(param_1 + 0xc4);
LAB_00950186:
    (*(undefined4 **)(param_2 + 0x10))[1] = (uint)(iVar1 != 0);
    break;
  case 2:
    uVar2 = FUN_0094dfc0();
    break;
  case 3:
    uVar2 = FUN_0094e037();
    break;
  case 4:
    uVar2 = FUN_0094be82();
    break;
  case 5:
    uVar2 = FUN_0094e3a2();
    break;
  case 6:
    uVar2 = FUN_0094e238();
    break;
  case 7:
    uVar2 = FUN_0094e3eb();
    break;
  default:
    uVar2 = 0x80070057;
  }
  return uVar2;
}

