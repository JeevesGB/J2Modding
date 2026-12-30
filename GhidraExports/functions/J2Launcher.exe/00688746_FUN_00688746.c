// FUN_00688746 at 00688746

/* WARNING: Instruction at (ram,0x0068878f) overlaps instruction at (ram,0x0068878e)
    */
/* WARNING: Removing unreachable block (ram,0x0068878f) */

char * __fastcall FUN_00688746(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int unaff_ESI;
  
  in((short)param_2);
  bVar3 = (byte)param_1;
  bVar2 = (bVar3 & 0x1f) % 9;
  bVar1 = *(byte *)(unaff_ESI + 0x51);
  *(byte *)(unaff_ESI + 0x51) = bVar1 >> bVar2 | bVar1 << 9 - bVar2;
  *(undefined1 *)(param_2 + -1) = *(undefined1 *)(param_2 + -1);
  *(char *)(param_1 + -0x44e7dba4) = *(char *)(param_1 + -0x44e7dba4) + bVar3;
  *(char *)(param_1 + -0x6fdfdba4) = *(char *)(param_1 + -0x6fdfdba4) + bVar3;
  return s_invalid_parameter_passed_to_api_00c6ed0c;
}

