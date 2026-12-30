// FUN_004970f0 at 004970f0

void __thiscall FUN_004970f0(void *this,uint param_1)

{
  uint in_EAX;
  int unaff_ESI;
  
  for (; in_EAX <= param_1; in_EAX = in_EAX + 1) {
    *(undefined1 *)(in_EAX + *(int *)(unaff_ESI + 0x10)) =
         *(undefined1 *)(in_EAX + *(int *)(*(int *)this + 0x10));
    *(undefined1 *)(in_EAX + *(int *)(unaff_ESI + 0x1c)) =
         *(undefined1 *)(in_EAX + *(int *)(*(int *)this + 0x1c));
    *(undefined1 *)(in_EAX + *(int *)(unaff_ESI + 0x34)) =
         *(undefined1 *)(in_EAX + *(int *)(*(int *)this + 0x34));
    *(undefined1 *)(in_EAX + *(int *)(unaff_ESI + 0x28)) =
         *(undefined1 *)(in_EAX + *(int *)(*(int *)this + 0x28));
  }
  return;
}

