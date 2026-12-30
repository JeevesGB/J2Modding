// FUN_00456fc9 at 00456fc9

/* WARNING: Removing unreachable block (ram,0x00456ff8) */
/* WARNING: Removing unreachable block (ram,0x00457001) */
/* WARNING: Removing unreachable block (ram,0x00457005) */
/* WARNING: Removing unreachable block (ram,0x00457010) */
/* WARNING: Removing unreachable block (ram,0x0045701c) */
/* WARNING: Removing unreachable block (ram,0x00457036) */
/* WARNING: Removing unreachable block (ram,0x00457038) */

void __thiscall FUN_00456fc9(void *this,int param_1)

{
  FUN_004578ac(*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 5);
  FUN_00457153();
  *(int *)((int)this + 0xc) = param_1;
  return;
}

