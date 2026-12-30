// FUN_0098bf2a at 0098bf2a

void __thiscall FUN_0098bf2a(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined1 local_34 [40];
  LPCRITICAL_SECTION local_c;
  undefined4 local_8;
  
  local_c = (LPCRITICAL_SECTION)(param_1 + 4);
  EnterCriticalSection(local_c);
  if (*param_1 == 0) {
    local_8 = 0x8056f003;
    LeaveCriticalSection(local_c);
    FUN_004d3732();
    return;
  }
  FUN_00996295();
  pcVar1 = (code *)swi(0x66);
  (*pcVar1)();
  FUN_0098be52(param_2,local_34);
                    /* WARNING: Subroutine does not return */
  FUN_00a20549();
}

