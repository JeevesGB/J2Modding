// FUN_00591b00 at 00591b00

void __thiscall FUN_00591b00(void *this,int param_1)

{
  int in_EAX;
  
  if (*(int *)(param_1 + 8) != 0) {
    if ((*(int *)(in_EAX + 0x50 + (int)this * 0xc) == 0) &&
       (*(int *)(in_EAX + ((int)this * 3 + 0x15) * 4) == 0)) {
      (**(code **)(**(int **)(param_1 + 8) + 0x48))
                (*(int **)(param_1 + 8),*(undefined4 *)(in_EAX + 4),*(undefined4 *)(in_EAX + 8),this
                 ,*(undefined4 *)(in_EAX + (int)this * 0xc + 0x4c));
      return;
    }
    (**(code **)(**(int **)(param_1 + 8) + 0x48))
              (*(int **)(param_1 + 8),*(undefined4 *)(in_EAX + 4),*(undefined4 *)(in_EAX + 8),this,
               0xffffffff);
  }
  return;
}

