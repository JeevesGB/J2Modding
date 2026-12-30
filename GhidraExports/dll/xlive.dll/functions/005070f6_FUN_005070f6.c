// FUN_005070f6 at 005070f6

undefined4 __fastcall FUN_005070f6(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 0x48) == 1) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x48) = 0;
    FUN_0093aff3(*(undefined4 *)(param_1 + 0xc),L"TransFrom",L"EndTransFrom",0,0);
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),1000);
  }
  return 0;
}

